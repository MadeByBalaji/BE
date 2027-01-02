#include<stdio.h>
int main()
{
  char src[]="sentence";
   char des[100];
   int index;
   for(index= 0 ; src[index];index++ )
    des[index] = src[index];
  des[index]  = NULL;
   printf("%s",des);
   return 0;
}
