#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of files:");
    scanf("%d", &n);
    int blocks[100];
    for(int i=0;i<100;i++){
        blocks[i]=0;
    }
    for(int i=0;i<n;i++){
        int start,size;
        printf("Enter start and size for file %d: ",(i+1));
        scanf("%d%d",&start,&size);

        int flag=0;

        for(int j=start;j<start+size;j++){
            if(blocks[j]==1){
                printf("cannot.\n");
                flag=1;
                break;
            }
        }

        if(flag==0){
            for(int j=start;j<start+size;j++){
                blocks[j]=1;
            }
            printf("blocks allocated from %d to %d\n",start,start+size-1);
        }
    }
}