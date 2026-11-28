#include <iostream>
#include <cstdlib>
using namespace std;
struct stack
{
    int size;
    int top;
    int *arr;
};
int isFull(struct stack *ptr)
{
    if (ptr->top == ptr->size - 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int isEmpty(struct stack *ptr)
{
    if (ptr->top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int peek(struct stack *sp, int i)
{
    int arrayInd = sp->top - i + 1;
    if (arrayInd < 0)
    {
        cout << "Not a valid position for the stack" << endl;
        return -1;
    }
    else
    {
        return sp->arr[arrayInd];
    }
}
void push(struct stack *ptr, int value)
{
    if (isFull(ptr))
    {
        cout << "Stack Overflow! Cannot push " << value << " to the stack" << endl;
    }
    else
    {
        ptr->top++;
        ptr->arr[ptr->top] = value;
    }
}
int pop(struct stack *ptr)
{
    if (isEmpty(ptr))
    {
        cout << "Stack Underflow! Cannot pop from the stack" << endl;
        return -1;
    }
    else
    {
        int value = ptr->arr[ptr->top];
        ptr->top--;
        // cout<<"Popped value: "<<value<<endl;
        return value;
    }
}
int stackTop(struct stack *sp)
{
    return sp->arr[sp->top];
}
int stackBottom(struct stack *sp)
{
    return sp->arr[0];
}
int main()
{
    struct stack *sp = (struct stack *)malloc(sizeof(struct stack));
    sp->size = 10;
    sp->top = -1;
    sp->arr = (int *)malloc(sp->size * sizeof(int));
    cout << "Stack has been created successfully" << endl;
    cout << "Before pushing Full: %d\n"
         << isFull(sp) << endl;
    cout << "Before pushing Empty: %d\n"
         << isEmpty(sp) << endl;
    push(sp, 96);
    push(sp, 56);
    push(sp, 6);
    push(sp, 57);
    push(sp, 50);
    push(sp, 55);
    push(sp, 46);
    push(sp, 86);
    push(sp, 36);
    push(sp, 76); //-->pushed 10 values and stack is full now, so this will give stack overflow
    push(sp, 16); //-- push(sp,26); //-->
    cout<<"The topmost value of the stack is: "<<stackTop(sp)<<endl;
    cout<<"The bottommost value of the stack is: "<<stackBottom(sp)<<endl;
    // cout << "After pushing Full: %d\n"
    //      << isFull(sp) << endl;
    // cout << "After pushing Empty: %d\n"
    //      << isEmpty(sp) << endl;
    // cout << "Popped value from the stack: " << pop(sp) << endl; // -->Last in first out (LIFO) principle
    // cout << "Popped value from the stack: " << pop(sp) << endl; // -->Last in first out (LIFO) principle
    // cout << "Popped value from the stack: " << pop(sp) << endl; // -->Last in first out (LIFO) principle
    // for (int j = 0; j <= sp->top + 1; j++)
    // {
    //     cout << "The value at position " << j << " is " << peek(sp, j) << endl;
    // }
    return 0;
}