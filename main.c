#include <stdio.h>
int main() 
{
  int i;
  int n;
  int count = 0;
scanf("%d%d",&i,&n);
do 
{
count++;
n/= 10;
}
while (n>0);
{
printf ("%d",count);
}
  return 0;
}
