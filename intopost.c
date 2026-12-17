#include <stdio.h>
#define MAX 100
char stack[MAX];
int top =-1;
void push(char c)
{
    stack[++top] = c;
}
char pop()
{
    return stack[top--];
}
int F(char symbol)
{
    switch (symbol)
    {
        case '+': case '-': return 2;
        case '*': case '/': case '%': return 4;
        case '^': case '$': return 6;
        case '(': return 9;
        case ')': return 0;
        default: return 7;
    }
}
void infix_to_postfix(char infix[],char postfix[])
{
    int i,j=0;
    char symbol;
    push('#');
    for (i=0;infix[i] != '\0'; i++)
    {
        symbol = infix[i];
        while (F(stack[top]) > G(symbol))
            postfix[j++] = pop();
        if (F(stack[top]) != G(symbol))
            push(symbol);
        else
            pop();
    }
    while (stack[top] != '#')
        postfix[j++] = pop();
    postfix[j] = '\0';
}
int main()
{
    char infix[MAX], postfix[MAX];
    printf("Enter a valid infix expression: ");
    scanf("%s",infix);
    infix_to_postfix(infix, postfix);
    printf("Postfix expression: %s\n",postfix);
    return 0;
}