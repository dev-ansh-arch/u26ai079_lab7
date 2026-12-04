#include<stdio.h>
int factorial(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    return fact;
   
}
int NCR(int n,int r){
    return factorial(n)/(factorial(r)*factorial(n-r));
}
int main(){
    int n,r;
    printf("Enter the N of combination : ");
    scanf("%d",&n);
    printf("Enter the R of combination : ");
    scanf("%d",&r);
    printf("%d",NCR(n,r));
    return 0;
}