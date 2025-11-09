#include<stdio.h>
int main(){
    int cal1(int a,int b);
    int cal2(int a,int b);
    int cal3(int a,int b);
    int cal4(int a,int b);
    int a,b;
        char c;
        printf("Enter value of a:");
        scanf("%d",&a);
        printf("Enter value of c:");
        scanf(" %c",&c);
        printf("Enter value of b:");
        scanf("%d",&b);
switch(c){
case'+':
printf("%d+%d=%d",a,b,cal1(a,b));
break;
case'-':
printf("%d-%d=%d",a,b,cal2(a,b));
break;
case'*':
printf("%d*%d=%d",a,b,cal3(a,b));
break;
case'/':
if (b!=0){
printf("%d/%d=%d",a,b,cal4(a,b));
} else{
    printf("error\U0001F648");
}
break;
default:
printf("try again \U0001F600");

}
return 0;
}

    int cal1(int a,int b){
    return a+b;
}
    int cal2(int a,int b){
    return a-b;
}
    int cal3(int a,int b){
    return a*b;
}
    int cal4(int a,int b){
    return a/b;
    
}
