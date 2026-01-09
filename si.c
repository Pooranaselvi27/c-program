#include<stdio.h>
int main()
{
    int p,n,r;
    int SI;
    printf("Enter the principal amount:");
    scanf("%d",&p);

    printf("Enter the no.of years: ");
    scanf("%d",&n);

    printf("Enter the rate:");
    scanf("%d",&r);

    SI=(p*n*r)/100;
    
    printf("Simple Interest=%d",SI);
    return 0;
}