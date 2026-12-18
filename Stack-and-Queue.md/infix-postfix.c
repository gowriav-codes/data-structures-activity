#include <stdio.h>
#include <ctype.h>

char stack[50];
int top = -1;

void push(char x) {
    stack[++top] = x;
}

char pop() {
    return stack[top--];
}

int priority(char x) {
    if (x == '+' || x == '-')
        return 1;
    if (x == '*' || x == '/')
        return 2;
    return 0;
}

int main() {
    char infix[50], ch;
    int i;

    printf("Enter infix expression: ");
    scanf("%s", infix);

    for (i = 0; infix[i] != '\0'; i++) {
        ch = infix[i];

        if (isalnum(ch)) {
            printf("%c", ch);
        }
        else if (ch == '(') {
            push(ch);
        }
        else if (ch == ')') {
            while (top != -1 && stack[top] != '(')
                printf("%c", pop());

            if (top != -1)
                pop();
        }
        else {
            while (top != -1 && stack[top] != '(' &&
                   priority(stack[top]) >= priority(ch)) {
                printf("%c", pop());
            }
            push(ch);
        }
    }

    while (top != -1) {
        printf("%c", pop());
    }

    return 0;
}
