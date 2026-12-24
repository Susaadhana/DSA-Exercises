#include <stdio.h>
#include <string.h>
#include <ctype.h>

char stack[100];
int top = -1;

int precedence(char c)
{
    if(c == '^') return 3;
    if(c == '*' || c == '/') return 2;
    if(c == '+' || c == '-') return 1;
    return 0;
}

int main()
{
    char infix[100], prefix[100], temp[100];
    int i, j = 0, k, len;
    char c;

    printf("Enter infix expression: ");
    scanf("%s", infix);

    len = strlen(infix);

    for(i = 0; i < len / 2; i++)
    {
        c = infix[i];
        infix[i] = infix[len - 1 - i];
        infix[len - 1 - i] = c;
    }

    for(i = 0; i < len; i++)
    {
        if(infix[i] == '(') infix[i] = ')';
        else if(infix[i] == ')') infix[i] = '(';
    }

    for(i = 0; infix[i] != '\0'; i++)
    {
        c = infix[i];

        if(isalnum(c))
            temp[j++] = c;
        else if(c == '(')
            stack[++top] = c;
        else if(c == ')')
        {
            while(top != -1 && stack[top] != '(')
                temp[j++] = stack[top--];
            if(top != -1)
                top--;
        }
        else
        {
            while(top != -1 && stack[top] != '(' &&
                  (precedence(stack[top]) > precedence(c) ||
                  (precedence(stack[top]) == precedence(c) && c == '^')))
                temp[j++] = stack[top--];

            stack[++top] = c;
        }
    }

    while(top != -1)
        temp[j++] = stack[top--];

    temp[j] = '\0';

    for(i = 0; i < j / 2; i++)
    {
        c = temp[i];
        temp[i] = temp[j - 1 - i];
        temp[j - 1 - i] = c;
    }

    strcpy(prefix, temp);

    printf("Prefix: %s\n", prefix);

    return 0;
}
