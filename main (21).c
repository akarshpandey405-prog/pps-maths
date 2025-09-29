#include <stdio.h>
#include <conio.h>

int main()
{
    int a,b,q,r;
    printf("Enter 2 integer numbers\n");
    scanf("%d%d",&a,&b);
    q=a/b;
    r=a-(b*q);
    printf("Remainder=%d",r);
    return 0;
}