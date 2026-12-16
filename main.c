#include <stdio.h>

int main() 
{
  int i;
  int n;
  int count =0;
  scanf ("%d",&n);
  if (n<2)
  {
printf ("NO");
  }
else 
  {
for ( i=1; i<=n;i=I+1)
    {
      if (n%i==0)
          {
          count = count +1;
          }
    }
    if (count ==2)
    {
    printf ("yes");
    }
else 
    {
    printf ("NO");
    }
  }
  return 0;
}