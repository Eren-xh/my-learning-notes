//一小球从100米高度落下，每次落地后反跳回原高度的一半，再落下，求他在第十次落地时，共经过多少米，第十次反弹多高？//
/*#include<stdio.h>
#include<windows.h>
int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    float h,s;
    h=s=100;
    h=h/2;
    for(int i=2;i<=10;i++){
        s=s+2*h;
        h=h/2;
    }
    printf("第十次落地时，小球共经过%f米，第十次反弹高为%f米",s,h);
    return 0;*/

/*通过编写一个swap函数实现交换两个变量的值的目的*/
/*#include<stdio.h>
#include<windows.h>
void swap(int *a,int *b);
int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    int a;
    int b;
    scanf("%d,%d",&a,&b);
    printf("您输入的数字是：%d,%d",a,b);
    swap(&a,&b);
    printf("他们现在的值分别为：%d,%d",a,b);


}

    void swap(int *a,int *b){
         int c=*a;
         *a=*b;
         *b=c;

    }*/

    


