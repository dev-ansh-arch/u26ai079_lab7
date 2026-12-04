#include<stdio.h>
void palindrome(int check){
    int temp=check,reverse=0;
    while(check!=0){
        int q=check%10;
        reverse=reverse+q;
        reverse=reverse*10;
        check=check/10;

    }
    if((reverse/10)==temp) printf("%d is PALINDROME",temp);
    else printf("%d is Not a PALINDROME",temp);
    return;
}
int main(){
    int n;
    printf("Enter the number you want to check: ");
    scanf("%d",&n);
    palindrome(n);
    return 0;
}
