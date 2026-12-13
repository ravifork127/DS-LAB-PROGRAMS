#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *head=NULL;
void create(){
    int n,i,x;
    struct node *temp,*newnode;
    printf("Enter number of nodes: ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d",&x);
        newnode->data=x;
        newnode->next=NULL;
        if(head==NULL)
            head=newnode;
        else{
            temp=head;
            while(temp->next!=NULL)
                temp=temp->next;
            temp->next=newnode;
        }
    }
}
void insertFirst(){
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&newnode->data);
    newnode->next=head;
    head=newnode;
}
void insertEnd(){
    struct node *newnode,*temp;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    if(head==NULL)
        head=newnode;
    else{
        temp=head;
        while(temp->next!=NULL)
            temp=temp->next;
        temp->next=newnode;
    }
}
void insertPosition(){
    int pos,i;
    struct node *newnode,*temp;
    printf("Enter position: ");
    scanf("%d",&pos);
    if(pos<1){
        printf("Invalid Position\n");
        return;
    }
    if(pos==1){
        insertFirst();
        return;
    }
    temp=head;
    for(i=1;i<pos-1&&temp!=NULL;i++)
        temp=temp->next;
    if(temp==NULL){
        printf("Invalid Position\n");
        return;
    }
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&newnode->data);
    newnode->next=temp->next;
    temp->next=newnode;
}
void display(){
    struct node *temp=head;
    if(head==NULL){
        printf("List is Empty\n");
        return;
    }
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
int main(){
    int ch;
    while(1){
        printf("\n1.Create\n2.Insert First\n3.Insert Position\n4.Insert End\n5.Display\n6.Exit\nEnter choice: ");
        scanf("%d",&ch);
        if(ch==1)
            create();
        else if(ch==2)
            insertFirst();
        else if(ch==3)
            insertPosition();
        else if(ch==4)
            insertEnd();
        else if(ch==5)
            display();
        else if(ch==6)
            break;
        else
            printf("Invalid Choice\n");
    }
    return 0;
}
