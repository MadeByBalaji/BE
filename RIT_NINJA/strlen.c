#include<stdio.h>
int main()
{
  char str[50]="sentence";
   int len;
   for(len = 0 ;str[len]; len++);
   printf("%d",len);
   printf("\nSIZEOF : %d",sizeof(str));
 return 0;
}
