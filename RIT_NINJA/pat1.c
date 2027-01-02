#include<stdio.h>
int main()
{
   int line=2 , input=4,ctr,left=1,right;
   right = input*input+1;
   for(line =input ; line>=1 ; line--,printf("\n"))
   {
    for(ctr =1 ; ctr <= input-line ; ctr++)
        printf("   ");
    for(ctr =1 ; ctr <=  line; ctr++)
        printf("%2d ",left++);

    for(ctr =1 ; ctr <= line; ctr++)
        printf("%2d ",right++);
      right = right - line -line + 1;

   }
 return 0;
}
