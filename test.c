#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<math.h>

void Add(int x,int y)
{
    printf("%d\n",x+y);
}
void Sub(int x,int y)
{
    printf("%d\n",x-y);
}
void Mul(int x,int y)
{
    printf("%d\n",x*y);
}
void Div(int x,int y)
{
    printf("%d\n",x/y);
}
int main()
{
void (*p[4])(int, int) = { Add, Sub, Mul, Div };
  printf("--------START--------\n");
  printf("-------- 0.Add ------\n");
  printf("-------- 1.Sub ------\n");
  printf("-------- 2.Mul ------\n");
  printf("-------- 3.Div ------\n");
  int a=0,b=0;
  printf("请输入两个数字\n");
  scanf("%d%d",&a,&b);
  int input=0;
  while(1)
  {
     printf("请选择 0 1 2 3\n");
     scanf("%d",&input);
     switch(input)
     {
        case 0:
        p[input](a,b);
        break;
        case 1:
        p[input](a,b);
        break;
        case 2:
        p[input](a,b);
        break;
        case 3:
        p[input](a,b);
        break;
        default:
        printf("输入不符合要求，请重新输入\n");
        break;
     }
  }
  
    return 0;
}