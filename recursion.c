#include<stdio.h>
void hello() // recursive function//
{
    printf("hello\n");
    hello();
}
int main ()
{
     printf("hi\n");
     hello();
    return 0;   
}   