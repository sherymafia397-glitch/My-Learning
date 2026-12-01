#include<iostream>
#include<cstdlib>
using namespace std;
struct circularqueue{
    int size;
    int f;
    int r;
    int *arr;
};
int isEmpty(struct circularqueue *q){
    if(q->f==q->r){
        return 1;
    }
    else{
        return 0;
    }
}
int isFull(struct circularqueue *q){
    if((q->r+1)%q->size==q->f){
        return 1;
    }
    else{
        return 0;
    }
}

void enqueue(struct circularqueue *q,int val){
    if(isFull(q)){
        cout<<"circular Queue is full\n";
    }
    else{
        q->r=(q->r+1)%q->size;
        q->arr[q->r]=val;
        cout<<"Enqued element is:"<<val<<"\n";
    }
}
int dequeue(struct circularqueue *q){
    int a=-1;
    if(isEmpty(q)){
        cout<<"circular Queue is empty\n";
    }
    else{
        q->f++;
        a=q->arr[q->f];
        cout<<"dequeue element is:"<<a<<"\n";
    }
    return a;
}
int main(){
     struct circularqueue q;
    //q.size=100;
     q.size=4;
     q.f=q.r=0;
     q.arr=(int *)malloc(q.size*sizeof(int));
     cout<<"circular Queue has been created successfully\n";
    //  cout<<"dequeue element is:"<<dequeue(&q)<<"\n";
    //  cout<<"dequeue element is:"<<dequeue(&q)<<"\n";
     if(isEmpty(&q)){
        cout<<"circular Queue is empty\n";
     }
     enqueue(&q,12);
     enqueue(&q,15);
     enqueue(&q,20);
     enqueue(&q,25);
     cout<<"dequeue element is:"<<dequeue(&q)<<"\n";
     cout<<"dequeue element is:"<<dequeue(&q)<<"\n";
     cout<<"dequeue element is:"<<dequeue(&q)<<"\n";
     cout<<"dequeue element is:"<<dequeue(&q)<<"\n";
     enqueue(&q,30);
     if (isFull(&q)){
        cout<<"circular Queue is full\n";
     }
     // now queue is full because we have added all  elements  have the capacity in the queue and now queue is full
     // qieue is not full because we have added some elements in the queue and now queue is not full
     if(isEmpty(&q)){
        cout<<"circular Queue is empty\n";
     }
    // circular queue is empty not print because we have added some elements in the circular queue and now circular queue is not empty
     return 0;
}