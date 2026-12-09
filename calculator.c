#include <stdio.h>

int main()
{
    int n1,n2,password,user_pass,choice;
    password=123
    
    printf("enter choice");
    scanf("%d",&choice);
    if(choice==1)
    {
        printf("enter two numbers:");
        scanf("%d %d",&n1,&n2);
        printf("ADDITION: %d",n1+n2);
    }
    else if(choice==2)
    {
        printf("enter two numbers:");
        scanf("%d %d",&n1,&n2);
        printf("SUBTRACTION: %d",n1-n2);
    }
    else if(choice==3)
    {
        printf("enter two numbers:");
        scanf("%d %d",&n1,&n2);
        printf("MULTIPLICATION: %d",n1*n2);
    }
    else if(choice==4)
    {
        printf("enter two numbers:");
        scanf("%d %d",&n1,&n2);
        printf("DIVISION: %d",n1/n2);
    } 
    else if(choice==5)
    {
        int r;
        printf(" RADIUS =");
        scanf("%d",&r);
        float area;
        area=3.14*(r*r);
        printf("AREA OF CIRCLE:%f",area);
        
    }
    else
    {
        printf("SYNTAX ERROR");
    }
    return 0;
    }
    