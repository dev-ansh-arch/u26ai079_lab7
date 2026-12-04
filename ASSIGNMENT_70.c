#include<stdio.h>
#include<string.h>
#include<stdbool.h>
void checker(char x){
    char vowel[]="aeiouAEIOU";
    int size=sizeof(vowel);
    size=size-2;
    bool flag=false;
    for(int i=0;i<=size;i++){
        if(vowel[i]==x){
            flag=true;
        }
    }
    if(flag==true) printf("%c is a VOWEL",x);
    else printf("%c is not a VOWEL",x);
    return;


}
int main(){
    char x;
    printf("Enter the Character : ");
    scanf("%c",&x);
    checker(x);
    return 0;

}