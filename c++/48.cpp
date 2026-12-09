#include<iostream>
#include<cstdlib>
using namespace std;
struct Node{
    int data;
    struct Node* left;
    struct Node* right;
};
struct Node* createNode(int data){
     struct Node*n; // creating a node pointer n of type struct Node
     n=(struct Node*)malloc(sizeof(struct Node)); // Allocating memory in the heap for the node
     n->data=data; // Setting the data
     n->left=NULL; // Setting the left and right children to NULL
     n->right=NULL; // Setting the left and right children to NULL
     return n;
}
void preOrder(struct Node* root){
    if(root!=NULL){
        cout<<root->data<<" ";
        preOrder(root->left);
        preOrder(root->right);
    }
}
int main(){
    /*
    // constructing the root node
     struct Node*p;
     p=(struct Node*)malloc(sizeof(struct Node));
     p->data=4;
     p->left=NULL;
     p->right=NULL;
    // constructing the second level nodes
     struct Node*p1;
     p1=(struct Node*)malloc(sizeof(struct Node));
     p1->data=2;
     p1->left=NULL;
     p1->right=NULL;
     p1->left=NULL;
     p1->right=NULL;
    // constructing the third level nodes
     struct Node*p2;
     p2=(struct Node*)malloc(sizeof(struct Node));
     p2->data=6;
     p2->left=NULL;
     p2->right=NULL;
    // linking the left and right children to the root node
     p->left=p1;
     p->right=p2;
     */
    /*
     Finally the tree looks like this:
            2
             / \
            1   4
             / \
            6   5
    */
    // constructing the root node
     struct Node*p=createNode(2);
     struct Node*p1=createNode(1);
     struct Node*p2=createNode(4);
     struct Node*p3=createNode(6);
     struct Node*p4=createNode(5);
     p->left=p1;
     p->right=p2;
     p2->left=p3;
     p2->right=p4;
     preOrder(p);
     return 0;
}