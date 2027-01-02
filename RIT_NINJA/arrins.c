#include<stdio.h>
#include<limits.h>
int main()
{
 int arr[]={ 23 , 12 , 16 , 20 , 7 , 10 , 15 , 25 , 14 };
 //int arr[] = {10,20,30,40,50,25,15,60,45};
  int index,size,scope,ins_val,ins_point,shift_index;
  size = sizeof(arr)/sizeof(arr[0]);
 for(index = 0 ; index < size ; printf("%2d ",arr[index++]));
  for( scope =  0; scope < size ; scope++)
  {
   ins_val = arr[scope];
  for(ins_point = 0 ; ins_point < scope ; ins_point++)
    if(arr[ins_point] > ins_val)
       break;
 for(shift_index = scope ; shift_index > ins_point ; shift_index--)
     arr[shift_index]= arr[shift_index-1];
  arr[ins_point] = ins_val;
  for(printf("\n"),index = 0 ; index < size ; printf("%2d ",arr[index++]));
  }
/*
//With Better usage of FOR
for(ins_point = 0 ; ins_point < scope && arr[ins_point] < ins_val ; ins_point++);
for(shift_index = scope ; shift_index > ins_point ; arr[shift_index]= arr[shift_index-1],shift_index--);
arr[ins_point] = ins_val;
  */

  return 0;
}
