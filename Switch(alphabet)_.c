#include<stdio.h>
int main()
{
   char alphabet;
    printf("Enter a alphabet: ");
    scanf("%c",&alphabet);
    switch(alphabet)
    {
case 'a':
    printf("Apple");
    break;
case 'b':
    printf("Ball");
    break;
case 'c':
    printf("Cat");
    break;
default:
    printf("Not a vlid alphabet ");
}
return 0;
}
