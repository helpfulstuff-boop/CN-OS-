#include <stdio.h>
int global=10;
int main() {
    int local=20;
    pid_t pid;
    printf("before fork: \n");
    printf("pid=%d global=%d local=%d",pid,global,local);
    pid=fork();
    if(pid<0){
        printf("fork failed");
    }
    else if(pid==0){
        printf("after fork process");
        local++;global++;
    }
    else{
        printf("parent ");
    }
    printf("pid=%d global=%d local=%d",pid,global,local);

    return 0;
}