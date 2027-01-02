#include<stdio.h>
int main()
{
  int num=3300,factor;
  for(factor =2;  factor <= num ; factor++ )
  {
      if(num % factor == 0)
      {
          printf("%d ",factor);
          while(num%factor == 0)
             num = num  / factor;
      }
  }
 return 0;
}
