
#include <iostream>
#include <cstdlib>
using namespace std;

struct stack
{
    int size;
    int top;
    char *arr;
};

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

void push(struct stack *ptr, char value)
{
    if (isFull(ptr))
    {
        cout << "Stack Overflow!" << endl;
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
        cout << "Stack Underflow!" << endl;
        return -1;
    }
    else
    {
        char value = ptr->arr[ptr->top];
        ptr->top--;
        return value;
    }
}
char stackTop(struct stack *ptr)
{
    return ptr->arr[ptr->top];
}
int match(char a, char b)
{
    if (a == '(' && b == ')')
    {
        return 1;
    }
    if (a == '{' && b == '}')
    {
        return 1;
    }
    if (a == '[' && b == ']')
    {
        return 1;
    }
    return 0;
}
int parenthesisMatch(char *exp)
{
    struct stack s;
    struct stack *sp = &s;

    sp->size = 100;
    sp->top = -1;
    sp->arr = (char *)malloc(sp->size * sizeof(char));
    char popped_ch;
    for (int i = 0; exp[i] != '\0'; i++)
    {
        if (exp[i] == '('||exp[i] == '{'||exp[i] == '[')
        {
            push(sp, exp[i]);
        }
        else if (exp[i] == ')'||exp[i] == '}'||exp[i] == ']')
        {
            if (isEmpty(sp))
            {
                free(sp->arr);
                return 0;
            }

           popped_ch = pop(sp);
           if(!match(popped_ch, exp[i])){
                free(sp->arr);
                return 0;
              return 0;
           }
        }
    }

    if (isEmpty(sp))
    {
        free(sp->arr);
        return 1;
    }
    else
    {
        free(sp->arr);
        return 0;
    }
}

int main()
{
    char *exp = "[({8)*(--9)}]";

    if (parenthesisMatch(exp))
    {
        cout << "The parenthesis is balanced" << endl;
    }
    else
    {
        cout << "The parenthesis is not balanced" << endl;
    }

    return 0;
}
