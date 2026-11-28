#include<iostream>
#include<cstdlib>
using namespace std;
struct Node{
    int data;
    struct Node *next;
};
int isEmpty(struct Node*top){
    if(top==NULL){
        return 1;
    }else{
        return 0;
    }
}
int isFull(struct Node*top){
    struct Node*p=(struct Node*)malloc(sizeof(struct Node));
    if(p==NULL){
        return 1;
    }else{
        return 0;
    }
}
void linkedlisttraversal(struct Node*ptr){
    while(ptr!=NULL){
        cout<<"Element: "<<ptr->data<<endl;
        ptr=ptr->next;
    }
}
struct Node *push(struct Node*top,int x){
    if(isFull(top)){
        cout<<"Stack Overflow! Cannot push "<<endl;
    }else{
        struct Node*n=(struct Node*)malloc(sizeof(struct Node));
        n->data=x;
        n->next=top;
        top=n;
        return top;
    }
}
int pop(struct Node** top){
    if(isEmpty(*top)){
        cout<<"Stack Underflow! Cannot pop from the stack"<<endl;
    }else{
        struct Node*n=*top;
        *top=(*top)->next;
        int x=n->data;
        free(n);
        return x;
    }
}
int main(){
     struct Node *top=NULL;
     top = push(top,78);
     top = push(top,8);
     top = push(top,49);
     linkedlisttraversal(top);
     int element=pop(&top);
     cout<<"Popped element is: "<<element<<endl;
     linkedlisttraversal(top);
     return 0;
}