#include<stdio.h>
int main()
{
    int dd,mm,yyyy, totalsum=0;
    scanf("%d %d %d", &dd,&mm,&yyyy);
    switch(mm-1)
    {
        case 12: totalsum+=31;
        case 11: totalsum+=30;
        case 10: totalsum+=31;
        case  9: totalsum+=30;
        case  8: totalsum+=31;
        case 07: totalsum+=31;
        case 06: totalsum+=30;
        case 05: totalsum+=31;
        case 04: totalsum+=30;
        case 03: totalsum+=31;
        case 02: totalsum+=28;
        case 01: totalsum+=31;
    
    }
    printf("%d", totalsum+dd);
}