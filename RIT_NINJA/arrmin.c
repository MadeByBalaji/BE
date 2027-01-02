#include<stdio.h>
#include<limits.h>
int main()
{

  int arr[]={ 23 , 12 , 16 , 20 , 7 , 10 , 15 , 25 , 14 };
  int index,size,min,minPos;
  size = sizeof(arr)/sizeof(arr[0]);
  min = INT_MAX;//arr[0]+1;
  for(index = 0 ; index < size ; index++)
  {
      if(arr[index] < min)
      {
          min = arr[index];
          minPos = index;
      }
  }
  printf("%d at %d index",min,minPos);
 return 0;
}
