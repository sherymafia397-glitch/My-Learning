#include<iostream>
#include<cstdlib>
using namespace std;
struct queue{
    int size;
    int f;
    int r;
    int *arr;
};
int isEmpty(struct queue *q){
    if(q->f==q->r){
        return 1;
    }
    else{
        return 0;
    }
}
int isFull(struct queue *q){
    if(q->r==q->size-1){
        return 1;
    }
    else{
        return 0;
    }
}

void enqueue(struct queue *q,int val){
    if(isFull(q)){
        cout<<"Queue is full\n";
    }
    else{
        q->r++;
        q->arr[q->r]=val;
        cout<<"Enqued element is:"<<val<<"\n";
    }
}
int dequeue(struct queue *q){
    int a=-1;
    if(isEmpty(q)){
        cout<<"Queue is empty\n";
    }
    else{
        q->f++;
        a=q->arr[q->f];
    }
    return a;
}
int main(){
     struct queue q;
    //q.size=100;
     q.size=2;
     q.f=q.r=-1;
     q.arr=(int *)malloc(q.size*sizeof(int));
     cout<<"Queue has been created successfully\n";
    //  cout<<"dequeue element is:"<<dequeue(&q)<<"\n";
    //  cout<<"dequeue element is:"<<dequeue(&q)<<"\n";
     if(isEmpty(&q)){
        cout<<"Queue is empty\n";
     }
     enqueue(&q,12);
     enqueue(&q,15);
     cout<<"dequeue element is:"<<dequeue(&q)<<"\n";
     cout<<"dequeue element is:"<<dequeue(&q)<<"\n";
     cout<<"dequeue element is:"<<dequeue(&q)<<"\n";
     cout<<"dequeue element is:"<<dequeue(&q)<<"\n";
     if (isFull(&q)){
        cout<<"Queue is full\n";
     }
     // now queue is full because we have added all  elements  have the capacity in the queue and now queue is full
     // qieue is not full because we have added some elements in the queue and now queue is not full
    //  if(isEmpty(&q)){
    //     cout<<"Queue is empty\n";
    //  }
    // queue is empty not print because we have added some elements in the queue and now queue is not empty
     return 0;
}