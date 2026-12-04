#include<stdio.h>
#include<math.h>
void Armstrong(int a,int b){
    int temp=a;
    a=b;
    b=temp;
    printf("a=%d & b=%d",a,b);
    return;
}
int main(){
    int a,b;
    printf("Enter the Two number : ");
    scanf("%d %d",&a,&b);
    printf("a=%d & b=%d\n",a,b);
    Armstrong(a,b);
    return 0;
}