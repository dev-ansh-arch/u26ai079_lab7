#include<stdio.h>
void odd_even(int check){
    if(check%2==0) printf("%d is EVEN",check);
    else printf("%d is ODD",check);
    return;
}
int main(){
    int n;
    printf("Enetr the number you want to check: ");
    scanf("%d",&n);
    odd_even(n);
    return 0;
}
