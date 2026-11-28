#include<iostream>
#include<cstdlib>
using namespace std;
struct Node{
    int data;
    struct Node *next;
};
struct Node *top=NULL;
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
int pop(struct Node* tp){
    if(isEmpty(tp)){
        cout<<"Stack Underflow! Cannot pop from the stack"<<endl;
    }else{
        struct Node*n=tp;
        top=tp->next;
        int x=n->data;
        free(n);
        return x;
    }
}
int peek(int pos){
    struct Node*ptr=top;
   for(int i=0;(i<pos-1 && ptr!=NULL);i++){
        ptr=ptr->next;
    }
    if(ptr!=NULL){
        return ptr->data;
    }else{
        return -1;
    }
}
int main(){
     top = push(top,28);
     top = push(top,18);
     top = push(top,15);
     top = push(top,7);
    //  linkedlisttraversal(top);
    //  int element=pop(top);
    //  cout<<"Popped element is: "<<element<<endl;
     linkedlisttraversal(top);
     for(int k=1;k<=4;k++){
        cout<<"Element at position "<<k<<" is: "<<peek(k)<<endl;
     }
     
     return 0;
}