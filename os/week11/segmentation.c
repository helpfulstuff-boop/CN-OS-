#include <stdio.h>
struct seg{
    int base;
    int limit;
};
int main() {
    int n;
    printf("Enter the number of segments : ");
    scanf("%d",&n);
    struct seg segments[n];
    for (int i=0;i<n;i++){
        printf("Enter base for seg %d : ",i);
        scanf("%d",&segments[i].base);
        printf("Enter limit for seg %d : ",i);
        scanf("%d",&segments[i].limit);
    }
    int seg_no,offset;
    printf("Enter seg_no : ");
    scanf("%d",&seg_no);
    printf("Enter the offset : ");
    scanf("%d",&offset);
    if (offset<segments[seg_no].limit){
        int phy_add=segments[seg_no].base+offset;
        printf("phyadd : %d",phy_add);
    }
    else{
        printf("TRAP!!");
    }
}

