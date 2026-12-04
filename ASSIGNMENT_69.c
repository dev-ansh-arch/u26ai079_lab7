#include<stdio.h>
#include<string.h>
typedef struct book{
    char name[30];
    float price;
    int year;
    int No_of_pages;
}book;
void info(book* a,int n){
    book* p=a; // AFTER INPUT CURSOR OF A WILL REACH AT LAST SO WE WANT A VARIABLE TO STORE INTIAL POSITION OF SURSOR FOR PRINTING
    for(int i=0;i<=n-1;i++){
        printf("Enter the information of %d BOOK\n",i+1);
        printf("Enter the book name : ");
        scanf(" %[^\n]s",(*a).name);
        printf("Enter the book price : ");
        scanf("%f",&(*a).price);
        printf("Enter the book year : ");
        scanf("%d",&(*a).year);
        printf("Enter the book no of pages : ");
        scanf("%d",&(*a).No_of_pages);
        a++;
    }
    for(int i=0;i<=n-1;i++){
        printf("The information of %d BOOK\n",i+1);
        printf("Name=%s\n",(*p).name);
        printf("Price=%f\n",(*p).price);
        printf("Year=%d\n",(*p).year);
        printf("No of pages=%d\n",(*p).No_of_pages);
        p++;
    }
    return;


}
int main(){
    int n;
    printf("Enter the no of books : ");
    scanf("%d",&n);
    book arr[n];
    info(&arr[n],n);
























    // for(int i=0;i<=n-1;i++){
    //     printf("Enter the information of %d BOOK\n",i+1);
    //     printf("Enter the Name : ");
    //     scanf(" %[^\n]s",arr[i].name);
    //     printf("Enter the price : ");
    //     scanf("%f",&arr[i].price);
    //     printf("Enter the year : ");
    //     scanf("%d",&arr[i].year);
    //     printf("Enter the no of pages : ");
    //     scanf("%d",&arr[i].No_of_pages);
    // }
    // for(int i=0;i<=n-1;i++){
    //     printf("The information of %d BOOK\n",i+1);
    //     printf("Name=%s\n",arr[i].name);
    //     printf("Price=%f\n",arr[i].price);
    //     printf("Year=%d\n",arr[i].year);
    //     printf("No of pages=%d\n",arr[i].No_of_pages);
    // }
    return 0;


}