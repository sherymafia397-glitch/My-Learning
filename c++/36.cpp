#include<iostream>
#include<cstdlib>
using namespace std;

struct stack{
    int size;
    int top;
    int *arr;
};
int isEmpty(struct stack*ptr){
    if(ptr->top==-1){
        return 1;
    }else{
        return 0;
    }
    return 0;
}
int isFull(struct  stack*ptr){
    if(ptr->top==ptr->size-1){
        return 1;
    }else{
        return 0;
}
}
int main(){
     struct stack *s;
     s=(struct stack *)malloc(sizeof(struct stack));
     s->size=80;
     s->top=-1;
     s->arr=(int *)malloc(s->size*sizeof(int));
     //pushing an element in stack
     s->arr[6]=7;
     s->top++;
    //  return 0;
    // struct stack s;
    // s.size=80;
    // s.top=-1;
    // s.arr=(int *)malloc(s.size*sizeof(int));
    // check if stack is empty or not
       if(isEmpty(s)){
        cout<<"Stack is empty"<<endl;
       }else{
        cout<<"Stack is not empty"<<endl;
       }
    // struct stack *s;
    // s=(struct stack *)malloc(sizeof(struct stack));
    // s->size=80;
    // s->top=-1;
    // s->arr=(int *)malloc(s->size*sizeof(int));
    return 0;
}