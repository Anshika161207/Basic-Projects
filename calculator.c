#include<stdio.h>
int main()
{
   int c,v=1;
   float f,s,res;
   while(v==1)
   {
       printf("Choose any of the following:\n");
       printf("1.Addition.\n");
       printf("2.Subtraction.\n");
       printf("3.Multiplication.\n");
       printf("4.Division.\n");
       printf("5.Percentage.\n");
       printf("Choice No.:");
       scanf("%d",&c);
       printf("Enter first number: ");
       scanf("%f",&f);
       printf("Enter second number:");
       scanf("%f",&s); 
       if(c==1)
          res=f+s;
       else if(c==2)
          res=f-s;
       else if(c==3)
          res=f*s;
       else if(c==4)
          res=f/s;
       else if(c==5)
          res=(f*s)/100;
       else
          printf("Not possible\n");
       printf("Result:%f\n",res);
       printf("Choose:\n");
       printf("1.Continue\n");
       printf("0.To End.\n");
       printf("Choice No.:");
       scanf("%d",&v);
   }
return 0;
}