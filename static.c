#include <stdio.h>
void main(){
    int i, j, m, n;
    printf("Enter no. of process: ");
    scanf("%d", &n);
    printf("Enter no. of blocks: ");
    scanf("%d", &m);
    int process[n], block[m],used[m];
    for(i=0; i<n; i++){
        printf("Enter size of process %d: ", i);
        scanf("%d", &process[i]);
    }
    for(i=0; i<m; i++){
        printf("Enter size of block %d: ", i);
        scanf("%d", &block[i]);
        used[i]=0;
    }
    for (i=0; i<n; i++){
        int completed = 0;
        for(j=0; j<m; j++){
            if (!used[j] && block[j]>=process[i]){
                printf("Block %d -> Process %d | Fragmentation %d\n", j, i, block[j]-process[i]);
                used[j] = 1;
                completed=1;
                break;
            }
        }
        if (!completed){
            printf("Process %d -> Not Allocated", i);
        }
    }
}
