#include<stdio.h>
#include<limits.h>
int main()
{
 int arr[]={  5 , 3 , 2 , 5, 4 , 2 , 6, 3 ,3 ,3 ,9,6,6,4,7};
  int index,size,uniq_range,uniq_index,search,scope,ins_val,ins_point,shift_index;
  int uniq[10];
  int freq[10]={0};
  size = sizeof(arr)/sizeof(arr[0]);
  for(index = 0 ; index<10;  uniq[index++]=-1);
  for(printf("\nINPUT:"),index = 0 ; index < size ; printf("%2d ",arr[index++]));
  for(printf("\n UNIQ : "),index = 0 ; index<10;   printf("%2d ",uniq[index++]));
  for(printf("\n FREQ : "),index = 0 ; index<10;  printf("%2d ",freq[index++]));
  uniq_range=0;
  for(index= 0 ; index< size;  index++)
  {
  search = arr[index];
  for(uniq_index= 0 ; uniq_index  < uniq_range ; uniq_index++)
   {
      if(arr[index] == uniq[uniq_index])//found
    {
      freq[uniq_index]++;
      break;
    }
  }
 if(uniq_index == uniq_range) // not found
 {
     uniq[uniq_range] = arr[index];
     freq[uniq_range]++;
     uniq_range++;
 }
}
  for(printf("\nINPUT: "),index = 0 ; index < size ; printf("%2d ",arr[index++]));
  for(printf("\n UNIQ : "),index = 0 ; index<10;   printf("%2d ",uniq[index++]));
  for(printf("\n FREQ : "),index = 0 ; index<10;  printf("%2d ",freq[index++]));

  for( scope =  0; scope < uniq_range ; scope++)
  {

    ins_val = freq[scope];
    for(ins_point = 0 ; ins_point < scope && freq[ins_point] < ins_val ; ins_point++);
    for(shift_index = scope ; shift_index > ins_point ; freq[shift_index]= freq[shift_index-1],shift_index--);
    freq[ins_point] = ins_val;
    //below for uniq shifting
    ins_val = uniq[scope];
   for(shift_index = scope ; shift_index > ins_point ; uniq[shift_index]= uniq[shift_index-1],shift_index--);
   uniq[ins_point] = ins_val;
  }
for(printf("\nINPUT: "),index = 0 ; index < size ; printf("%2d ",arr[index++]));
  for(printf("\n UNIQ : "),index = 0 ; index<10;   printf("%2d ",uniq[index++]));
  for(printf("\n FREQ : "),index = 0 ; index<10;  printf("%2d ",freq[index++]));
// print output  from right to left

  return 0;
}
