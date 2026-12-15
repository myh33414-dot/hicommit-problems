#include <stdio.h>
int main() 
{
float i;
scanf ("%f",&i);
if (9.0 <=i&& i>=10.0)
{
printf ("A");
}
else if (9.0 <=i&& i>=8.9)
{
printf ("B+");
}
  else if (7.0 <=i&& i>=7.9)
{
printf ("B");
}
  else if (6.5 <=i&& i>=6.9)
{
printf ("C+");
}
  else if (5.5 <=i&& i>=6.4)
{
printf ("C");
}
  else if (5.0 <=i&& i>=5.4)
{
printf ("D+");
}
else if (4.0 <=i&& i>=4.8+0.1)
{
printf ("D");
}
else
{
printf ("F");
}
return 0;
}