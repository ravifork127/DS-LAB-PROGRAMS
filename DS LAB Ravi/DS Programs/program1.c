#include<stdio.h>
#define MAX 100
int stack[MAX],top=-1;
void push(){
    int x;
    if(top==MAX-1){
        printf("Stack Overflow\n");
        return;
    }
    printf("Enter element: ");
    scanf("%d",&x);
    stack[++top]=x;
}
void pop(){
    if(top==-1){
        printf("Stack Underflow\n");
        return;
    }
    printf("Deleted element: %d\n",stack[top--]);
}
void display(){
    int i;
    if(top==-1){
        printf("Stack is Empty\n");
        return;
    }
    for(i=top;i>=0;i--)
        printf("%d ",stack[i]);
    printf("\n");
}
int main(){
    int ch;
    while(1){
        printf("\n1.Push\n2.Pop\n3.Display\n4.Exit\nEnter choice: ");
        scanf("%d",&ch);
        if(ch==1)
            push();
        else if(ch==2)
            pop();
        else if(ch==3)
            display();
        else if(ch==4)
            break;
        else
            printf("Invalid Choice\n");
    }
    return 0;
}
