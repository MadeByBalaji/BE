#include<stdio.h>
#include<limits.h>
int main()
{

  int arr[]={ 23 , 12 , 16 , 20 , 7 , 10 , 15 , 25 , 14 };
  int index,size,min,minPos,max,maxPos,temp,scope;
  size = sizeof(arr)/sizeof(arr[0]);
 for(index = 0 ; index < size ; printf("%2d ",arr[index++]));
 for(scope = 0 ; scope < size ;scope++)
 {
    if(scope % 2==0)
    {
    min = INT_MAX;//arr[0]+1;
  for(index = scope ; index < size ; index++)
  {
      if(arr[index] < min)
      {
          min = arr[index];
          minPos = index;
      }
  }
   temp =arr[scope];
   arr[scope] = arr[minPos];
    arr[minPos] = temp;
 for(printf("\n"),index = 0 ; index < size ; printf("%2d ",arr[index++]));
}//end of if
else //odd
{
  max = INT_MIN;//arr[0]+1;
  for(index = scope ; index < size ; index++)
  {
      if(arr[index] > max)
      {
          max = arr[index];
          maxPos = index;
      }
  }
   temp =arr[scope];
   arr[scope] = arr[maxPos];
    arr[maxPos] = temp;
 for(printf("\n"),index = 0 ; index < size ; printf("%2d ",arr[index++]));
}
}
  return 0;
}
