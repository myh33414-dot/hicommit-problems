#include <stdio.h>
int main() 
{
float i;
scanf ("%f",&i);
if (9.0 <=i&& i<=10.0)
{
printf ("A");
}
else if (8.0 <=i&& i<9)
{
printf ("B+");
}
  else if (7.0 <=i&& i<8)
{
printf ("B");
}
  else if (6.5 <=i&& i<7)
{
printf ("C+");
}
  else if (5.5 <=i&& i<6.5)
{
printf ("C");
}
  else if (5.0 <=i&& i<5)
{
printf ("D+");
}
else if (4.0 <=i&& i<4.8+0.2)
{
printf ("D");
}
else if  (i<4.0)
{
printf ("F");
}
else 
{
printf ("f");
}
return 0;
}