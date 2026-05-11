#include<stdio.h>
void melo(){
    printf("melo\n");
}
void gelo(){
    printf("gelo\n");
    melo();
}
void hello()

{
    printf("hello\n");
    gelo();

}
int main ()
{
     printf("hi\n");
     hello();
    return 0;
   
}   