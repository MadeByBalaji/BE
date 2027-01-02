#include <stdio.h>
int main()
{
    printf("FIBONACI SERIES\n");
    int first,second,input,temp,count;
    first=0;
    second=1;
    printf("Enter the Total NO. of terms to want:");
    scanf("%d",&input);
    for(count=0;count<input;count++)
    {
        if(count<=1){
            temp=count;
        }
        else{
            temp=first+second;
            first=second;
            second=temp;
        }
        printf("%d term :%d\n",count,temp);
    }
return 0;
}
