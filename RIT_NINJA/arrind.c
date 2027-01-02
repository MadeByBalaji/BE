#include<stdio.h>

int main()
{
    int arr[]={1,2,3,0};
    int index;
  for(index=0 ,printf("\n") ;index< 4 ; printf("%2d ",index++));
  for(index=0 ,printf("\n") ;index< 4 ; printf("%2d ",arr[index++]));
    for(index=0 ;index< 4 ; index++)
    {
         arr[arr[index]%10] = index * 10 + arr[arr[index]%10];
    }
    for(index=0 ,printf("\n") ;index< 4 ; printf("%2d ",index++));
    for(index=0 ,printf("\n") ;index< 4 ; printf("%2d ",(arr[index++])/10));
   return 0;
}
