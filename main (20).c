
#include <stdio.h>
#include <conio.h>

int main()
{
    int d,t;
    float s;
    printf("Enter distance in km ");
    scanf("%d",&d);
    printf("Enter time in minutes ");
    scanf("%d",&t);
    s=d/(float)t;
    printf("Speed = %.2f km per minute",s);
    return 0;
}