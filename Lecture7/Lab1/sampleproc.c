#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main(){
  printf("main process\n");
  fork();

  wait(NULL);

  printf("child process\n");

  return 0;
}
