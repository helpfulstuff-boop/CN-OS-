#include <stdio.h>
int main() {
    int n;
    int count=0;
    printf("ENter number of characters : ");
    scanf("%d",&n);
    int bits[n],res[2*n];
    printf("ENter the characters : \n");
    for(int i=0;i<n;i++){
        scanf("%d",&bits[i]);
    }
    int j=0;
    for(int i=0;i<n;i++){
        res[j]=1;
        j++;
        if (bits[i]==1){
            count++;
        
            if (count==5){
                res[j]=0;
                j++;
                count=0;
            }
        }  
        else{
            count=0;
            j++;
        }
    }
    printf("After bit stuffing : ");
    for(int i=0;i<n;i++){
        printf("%d",res[i]);
    }
    
    return 0;
}