#include<stdio.h>
#include<string.h>
typedef struct book{
    char name[30];
    float price;
    int year;
    int No_of_pages;
}book;
int main(){
    int n;
    printf("Enter the no of books : ");
    scanf("%d",&n);
    book arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the information of %d BOOK\n",i+1);
        printf("Enter the Name : ");
        scanf(" %[^\n]s",arr[i].name);
        printf("Enter the price : ");
        scanf("%f",&arr[i].price);
        printf("Enter the year : ");
        scanf("%d",&arr[i].year);
        printf("Enter the no of pages : ");
        scanf("%d",&arr[i].No_of_pages);
    }
    for(int i=0;i<n;i++){
        printf("The information of %d BOOK\n",i+1);
        printf("Name=%s\n",arr[i].name);
        printf("Price=%f\n",arr[i].price);
        printf("Year=%d\n",arr[i].year);
        printf("No of pages=%d\n",arr[i].No_of_pages);
    }
    return 0;


}