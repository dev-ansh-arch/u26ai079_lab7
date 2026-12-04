#include<stdio.h>
#include<math.h>
void Armstrong(int check){
    int temp=check,sum=0,count=0;
    while(check!=0){
        count++;
        check=check/10;
    }
    check=temp;
    while(check!=0){
        int q=check%10;
        int power=1;
        for(int i=1;i<=count;i++){
            power=power*q;
        }
        sum=sum+power;
        check=check/10;
        printf("%d\n",sum);

    }
    if(sum==temp) printf("%d is Armstrong",temp);
    else printf("%d is Not a Armstrong",temp);
    return;
}
int main(){
    int n;
    printf("Enter the number you want to check: ");
    scanf("%d",&n);
    Armstrong(n);
    return 0;
}