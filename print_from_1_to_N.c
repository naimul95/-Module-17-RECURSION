#include<stdio.h>
void hello(int i) // recursive function//
{ if(i==10){ //end condition or base case 
        return;
    }
    printf("%d\n",i);
    hello(i+1); //increament or decrement //
    
}
int main ()
{
   int i=1;  // initialization starting//
     hello(i);
    return 0;   
}   