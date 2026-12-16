#include <stdio.h>
int main() 
{
int n;
int tong =0; 
scanf ("%d",&n);
  while (n>0)
{
tong += n % 100;
n\=10;
}
printf ("%d",tong);
  return 0;
}