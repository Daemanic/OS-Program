#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main(){
  printf("before fork | pid: %d\n", getpid());
  fork(); // creating clone process

  // prints twice because two independent processes run this
  printf("after fork | pid: %d\n", getpid());
  return 0;
}
