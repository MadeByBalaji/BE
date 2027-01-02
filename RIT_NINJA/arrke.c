#include<stdio.h>
int main()
{

  int arr[]={ 23 , 12 , 16 , 20 , 7 , 10 , 15 , 25 , 14 };
  int index,size,key=18;
  size = sizeof(arr)/sizeof(arr[0]);
  for(index = 0 ; index < size ; index++)
  {
      if(arr[index] < key)
      {
          printf("%d ",arr[index]);
      }
  }
 return 0;
}
