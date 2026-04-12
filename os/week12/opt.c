#include <stdio.h>
int main() {
    int page_count,frame_count;
    printf("Enter the page count : ");
    scanf("%d",&page_count);
    printf("Enter the frame count : ");
    scanf("%d",&frame_count);
    int pages[page_count],frames[frame_count];
    for(int i=0;i<frame_count;i++){
        frames[i]=-1;
    }
    printf("Enter the pages : ");
    for(int i=0;i<page_count;i++){
        scanf("%d",&pages[i]);
    }
    int faults=0;
    for(int i=0;i<page_count;i++){
        int found=0;
        for(int j=0;j<frame_count;j++){
            if(frames[j]==pages[i]){
                found=1;
                break;
            }
        }
        if (found==0){
            int farthest=-1;
            int pos=0;
            for (int j=0;j<frame_count;j++){
                int index=-1;
                for (int k=i+1;k<page_count;k++){
                    if (frames[j]==pages[k]){
                        index=k;
                        break;
                    }
                }
                if (index==-1){
                    pos=j;
                    break;
                }
                if (farthest<index){
                    farthest=index;
                    pos=j;
                }
            }
            frames[pos]=pages[i];
            faults+=1;
        }
    }
    printf("Faults : %d",faults);
}

