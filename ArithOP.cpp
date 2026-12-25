#include<stdio.h>

int main (){
    int a, b;

    printf("enter two integers:");
    scanf("%d %d", &a, &b);

    printf("add: %d\n",a+b);
    printf("subtract: %d\n",a-b);
    printf("divide: %d\n",a/b);
    printf("multiply: %d\n",a*b);
    
    return 0;
}