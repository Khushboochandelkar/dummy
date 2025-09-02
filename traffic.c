#include<stdio.h>
int main()
{
    int n,red,yellow,green;
    printf("enter your choice");
    scanf("%d",&n);
    printf("1:red,2:yellow,3:wait");
    switch(n)
    {
        case 1:
             printf("stop");
             break;
        case 2:
             printf("\n wait");
             break;
        case 3:
             printf("go");
             break;
        default:
             printf("nooo");
             break;
        
    }
    return 0;
}