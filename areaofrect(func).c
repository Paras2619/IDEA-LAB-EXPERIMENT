#include<stdio.h>
int areaofrect(int length, int breadth)
{
  int area;
  area = length * breadth;
  return area;
}

int main() {

  int l=5 , b=10;
  int area = areaofrect(l,b);
  printf("%d\n", area);

  // To want a diff ans then you can use this again

  l = 100, b = 20;
  area = areaofrect(l,b);
  printf("%d\n", area);
}

