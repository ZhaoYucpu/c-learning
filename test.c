#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<math.h>
#include<stdlib.h>


 //结构体变量的定义
// struct person num1={0}; 这里变为全局变量了

// int main()
// {

             //结构体的两种初始化方式
             //按成员变量顺序去写
//       struct person num2={"赵峥",1.81,59.3,18};
            //  .成员变量名=值
//       struct person num3={.height=1.88,.name="王子墨",.weight=65.8,.age=18};

               //因此结构体变量打印也有两种方式
               //按成员变量顺序去写
//       printf("%s,%.1lf,%.1lf,%d\n",num2.name,num2.height,num2.weight,num2.age);
//       num3.age=23;
               // .成员变量名=值
//       printf("%s,%.1lf,%.1lf,%d\n",num3.name,num3.height,num3.weight,num3.age);
      
//     return 0;
// }


//  typedef struct STU
//  {
//     char name[50];
//     int age;
//  }pf;
//  int compare_age(const void* p1,const void* p2)
//  {
//     return (((pf*)p1)->age)-(((pf*)p2)->age);//注意->优先级大于强制类型转换
//  }
// int main()
// {
//     pf arr1[]={{"zhang san",16},{"li si",12},{"zhao zhengtian",78}};
//     // 或struct STU arr2[]={{"zhangsi",12},{"lisan",34}};
    
//     qsort(arr1,sizeof(arr1),sizeof(arr1)/sizeof(arr1[0]),compare_age);
//     return 0;
// }

union Data
{
  int i;
  char c;
};

int robot_sys(union Data *data)
{
 if(data->c==1)
 {
  return 1;
 }
 else
 return 0;
}

int main()
{
  union Data data;
  data.i=1;
  int i=robot_sys(&data);
  if(i==1)
  printf("robot is working\n");
  else
  printf("robot is not working\n");
  return 0;
}