#include<stdio.h>
#include<limits.h>
int main()
{
 int arr1[]={ 10,13,8,6,12,4,7};
 int arr2[] = {18,7,5,4,10,6,11,3,10};
  int index,size1,size2,index1,index2,flag;
  size1 = sizeof(arr1)/sizeof(arr1[0]);
   size2 = sizeof(arr2)/sizeof(arr2[0]);
 for(index = 0 ; index < size1 ; printf("%2d ",arr1[index++]));
 for(printf("\n"),index = 0 ; index < size2 ; printf("%2d ",arr2[index++]));
  for(index1=0,flag=0; index1<size1 ; index1++,flag=0)
  {
      //flag=0;
  for(index2= 0 ; index2<size2 ; index2++)
  {
    if(arr1[index1] == arr2[index2])
    {
      arr2[index2]=-1;
      flag=1;
   }
  }
  if(flag==1) //if duplicaion found
    arr1[index1]=-1;
  }
 for(printf("\n"),index = 0 ; index < size1 ; printf("%2d ",arr1[index++]));
 for(printf("\n"),index = 0 ; index < size2 ; printf("%2d ",arr2[index++]));
  return 0;
}
