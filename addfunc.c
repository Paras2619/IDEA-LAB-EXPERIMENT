#include<stdio.h>
int add(int, int);
int main() {

  int m = 5, n =7, sum;
  sum = add(m,n);
  printf("The sum is : %d", sum);

}

int add(int a, int b)
{
  return(a+b);
}
