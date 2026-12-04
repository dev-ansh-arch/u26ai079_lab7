#include<stdio.h>
void fibo(int n){
    int a=1,b=1,sum;
    printf("%d ",a);
    printf("%d ",b);
    for(int i=1;i<=n-2;i++){
        sum=a+b;
        printf("%d ",sum);
        a=b;
        b=sum;
    }
    return;
}
int main(){
    int n;
    printf("Enter the no of terms in the FIBONACCI series : ");
    scanf("%d",&n);
    fibo(n);
    return 0;
}