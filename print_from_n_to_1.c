#include<stdio.h>
void hello(int i) // recursive function//
{ if(i==0){ //end condition or base case 
        return;
    }
    printf("%d\n",i);
    hello(i-1); //increament or decrement //
    
}
int main ()
{
   int i=15;  // initialization starting//
     hello(i);
    return 0;   
}   


// easy method//

// #include<stdio.h>
// void hello(int i) // recursive function//
// { if(i==10){ //end condition or base case 
//         return;
//     }
//     hello(i+1); //increament or decrement //
//     printf("%d\n",i);
// }
// int main ()
// {
//    int i=1;  // initialization starting//
//      hello(i);
//     return 0;   
// }   