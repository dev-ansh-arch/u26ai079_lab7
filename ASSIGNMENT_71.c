#include<stdio.h>
#include<string.h>
void read(){
    char text[100],count=0;
    printf("Enter the Text : ");
    scanf("%[^\n]s",text);
    int i=0;
    while(text[i]!='\0'){
        count++;
        i++;
    }
    printf("%d is the size of string",count);
    return;

}
int main(){
    read();
    return 0;

}