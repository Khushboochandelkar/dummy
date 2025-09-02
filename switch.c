#include<stdio.h>
int main()
{
    int n,a,b,c;
    float d;
    printf("enter your choice:");
    scanf("%d",&n);
    printf("enter two numbers:");
    scanf("%d%d",&a,&b);
    printf("1:addition,2:subtraction,3:mutiplication,4:division");
    switch(n)
    {
        case 1:c=a+b;
             printf("addition%d",c);
             break;
        case 2:c=a-b;
             printf("subtraction%d",c);
             break;
        case 3:c=a*b;
             printf("\nmultiplication%d",c);
             break;
        case 4:d=(float)a/b;
             printf("division%f",d);
             break;
        default:
             printf("no solution");
             break;
        
    }
    return 0;
}

   

    