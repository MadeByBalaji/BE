#include<stdio.h>
int main()
{
   long long int num , input=54 ;
   input = input*1000*1000;
   for( num =1 ; num * num  < input ; num++);
  printf("%.2f",(num-1)/1000.0);

   return 0;
}
