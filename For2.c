#include<stdio.h>
int main()
{
        int i,s;
        s=0;i=1;
        loop:
            s=s+i;i=i+2;
            if(i<=5)
                goto loop;
            printf("%d\n",s);


}
