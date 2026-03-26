#include <stdio.h>
int main() {
    int pipefds[2]
    pid_t pid;
    char write_mssg[]="123456789";
    pid=fork();
    if (pid<0){
        printf("fail");
    }
    else if(pid==0){
        close(pipefds[1]);
        read(pipefds[0],read_mssg,sizeof(read_mssg));
        close(pipefds[0]);
    }
    else{
        close(pipefds[0]);
        write(pipefds[1],write_mssg,sizeof(write_mssg));
        close(pipefds[1]);
    }
    

    return 0;
}