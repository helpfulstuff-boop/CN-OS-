#include <stdio.h>
int main() {
    int pages,page_size;
    printf("how many pages do you want : ");
    scanf("%d",&pages);
    printf("ENter the size of each page : ");
    scanf("%d",&page_size);
    int page_table[pages];
    printf("Enter the frame number for each page\n");
    for(int i=0;i<pages;i++){
        printf("page %d : ",i);
        scanf("%d",&page_table[i]);
    }
    int logical;
    printf("Enter the logical address : ");
    scanf("%d",&logical);
    int offset=logical%page_size;
    int page_number=logical/page_size;
    int frame_number=page_table[page_number];
    int phy_add=(frame_number*page_size)+offset;
    printf("Phyadd : %d",phy_add);
}

