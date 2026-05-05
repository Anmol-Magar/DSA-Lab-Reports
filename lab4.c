//Infix to Postfix conversion using stack in C

#include <stdio.h>
#include <string.h>
#include <ctype.h>

char stack[50];
int top = -1;

// Push
void push(char c) {
    stack[++top] = c;
}

// Pop
char pop() {
    return stack[top--];
}

// Precedence
int weight(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}

// Infix to Postfix
void infixToPostfix(char infix[]) {
    int i = 0;
    
    while (infix[i] != '\0') {
        // If digit → print full number
        if (isdigit(infix[i])) {
            while (isdigit(infix[i])) {
                printf("%c", infix[i]);
                i++;
            }
            printf(" "); // space separates numbers
            continue;
        }
        else if (infix[i] == '(') {
            push(infix[i]);
        }
        else if (infix[i] == ')') {
            while (stack[top] != '(')
                printf("%c ", pop());
            pop(); // remove '('
        }
        else if (infix[i] == ' ') {
            // skip spaces
        }
        else { // operator
            while (top != -1 && weight(stack[top]) >= weight(infix[i]))
                printf("%c ", pop());
            push(infix[i]);
        }
        i++;
    }

    while (top != -1)
        printf("%c ", pop());
}

int main() {
    char expr[100];

    printf("Enter Infix: ");
    fgets(expr, sizeof(expr), stdin);

    // remove newline
    expr[strcspn(expr, "\n")] = '\0';

    printf("Postfix: ");
    infixToPostfix(expr);

    printf("\n");
    return 0;
}