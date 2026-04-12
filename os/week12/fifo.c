#include <stdio.h>
int main() {
    int frame_count,page_count;
    printf("Enter the frame count : ");
    scanf("%d",&frame_count);
    printf("Enter the page count : ");
    scanf("%d",&page_count);
    int frames[frame_count];
    int pages[page_count];
    printf("Enter the pages : \n");
    for(int i=0;i<page_count;i++){
        scanf("%d",&pages[i]);
    }
    for (int i=0;i<frame_count;i++){
        frames[i]=-1;
    }
    int index=0;
    int faults=0;
    for(int i=0;i<page_count;i++){
        int found=0;
        for (int j=0;j<frame_count;j++){
            if (pages[i]==frames[j]){
                found=1;
                break;
            }
        }
        if(found==0){
            frames[index]=pages[i];
            index=(index+1)%frame_count;
            faults+=1;
        }
    }
    printf("Faults : %d",faults);
}

