#include <stdio.h>

int main()
{
    int d, m, y;
    scanf("%d%d%d",&d,&m,&y);

    if (m<1 || m>12)// nho hon 1 hoac on hon 12 auto sai
    {
        printf("INVALID");
    }
    else if (d < 1)// ngay ko the nho hon 1
    {
        printf("INVALID");
    }
    else if (m == 1 || m == 3 || m == 5 || m == 7 ||m == 8 || m == 10 || m == 12)//31 ngay
    {
        if (d >= 31)
        {
            printf("INVALID");
        }
          else
        {
            printf("VALID");
        }
    }
    else if (m == 4 || m == 6 || m == 9 || m == 11)// 30
    {
        if (d >= 30)
        {
        printf("INVALID");
        }
        else
        {
        printf("VALID");
        }
    }
    else if (m == 2)
    {
        if (y % 400 == 0 || y % 4 == 0 && y % 100 != 0)// nam nhuan nek
        {
            if (d <= 29)
            {
                printf("VALID");
            }
            else
            {
                printf("INVALID");
            }
        }
        else // khong phai nam nhuan 
        {
            if (d <= 28)
            {
                printf("VALID");
            }
            else
            {
              printf("INVALID");
            }
        }
    }

    return 0;
}