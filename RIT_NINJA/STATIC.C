#include<stdio.h>
#include<conio.h>
chumma()
{
  static int num =5;
  num = num + 10;
  printf("\n\t%u",&num);
}
int unblock;
static int outside;
int main()
{
 static int inside;
 clrscr();
 printf("\t%d %d ",inside , outside);

 getch();
 return 0;
}
