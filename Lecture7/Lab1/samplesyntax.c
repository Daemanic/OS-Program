#include <stdio.h>

int jode(int a, int b){
  return a + b;
}

int ghataue(int a, int b){
  return a - b;
}

int gunan(int a, int b){
  return a * b;
}

int bhag(int a, int b){
  return a / b;
}

int main(){
  int jod = jode(5, 21);
  int ghatau = ghataue(8, 2);
  int guna = gunan(7, 5);
  int bhaglaune = bhag(27, 8);

  printf("addition: %d\n", jod);
  printf("subtract: %d\n", ghatau);
  printf("multiply: %d\n", guna);
  printf("division: %d\n", bhaglaune);

  return 0;
}
