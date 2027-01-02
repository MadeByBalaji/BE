#include<stdio.h>
int main()
{
   int line=2 , input=4,ctr,left=1,right;
   for(line =input ; line>=1 ; line--,printf("\n"))
   {
    for(ctr =1 ; ctr <= input-line ; ctr++)
        printf("   ");
    for(ctr =1 ; ctr <=  line; ctr++)
        printf("%2d ",left++);
  right = (input * (input+1) ) /  2 + ((line *(line-1))/2) +1 ;
    for(ctr =1 ; ctr <= line; ctr++)
        printf("%2d ",right++);
   }
 return 0;
}
