#include <stdio.h>

int main() {
	int frame_count,page_count;
	int faults=0;
	printf("Enter the frame count : ");
	scanf("%d",&frame_count);
	printf("Enter the page count : ");
	scanf("%d",&page_count);
	int frames[frame_count],pages[page_count];
	printf("Enter the pages : \n");
	for(int i=0;i<page_count;i++){
	    scanf("%d",&pages[i]);
	}
	int times[frame_count];
	int count=0;
	for(int i=0;i<frame_count;i++){
	    frames[i]=-1;
	    times[i]=0;
	}
	for(int i=0;i<page_count;i++){
	    int found=0;
	    for(int j=0;j<frame_count;j++){
	        if (frames[j]==pages[i]){
	            found=1;
	            count+=1;
	            times[j]=count;
	            break;
	        }
	    }
	    if(found==0){
	        int least=times[0];
	        int pos=0;
	        for(int j=1;j<frame_count;j++){
	            if (times[j]<least){
	                least=times[j];
	                pos=j;
	            }
	        }
	        frames[pos]=pages[i];
	        count+=1;
	        times[pos]=count;
	        faults+=1;
	    }
	}
	printf("faults : %d",faults);

}

