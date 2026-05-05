//Postfix expression evaluation using stack in C

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <math.h>

int STACK[20];
int Top = -1;

// Function Prototypes
void push(int);
int pop();
void list();
int performoperation(int, char, int);

int main() {
    char postfixexpr[30];
    int i = 0, opd1, opd2, len, res;
    char c;

    printf("\nEnter a postfix expression to be evaluated:\n");
    scanf("%s", postfixexpr);   // replaced gets()

    len = strlen(postfixexpr);

    while (i < len) {
        c = postfixexpr[i];

        if (isdigit(c)) {
            push(c - '0');   // convert char to int
        } else {
            opd2 = pop();
            opd1 = pop();
            res = performoperation(opd1, c, opd2);
            push(res);
        }

        list();
        i++;
    }

    res = pop();
    printf("\n\nResult of postfix evaluation: %d\n", res);

    return 0;
}

// Push
void push(int x) {
    if (Top == 19) {
        printf("\nStack is full!\n");
        return;
    }
    STACK[++Top] = x;
}

// Pop
int pop() {
    if (Top == -1) {
        printf("\nStack is empty!\n");
        return -999;
    }
    return STACK[Top--];
}

// Display stack
void list() {
    int i;
    printf("\nSTACK: ");
    for (i = Top; i >= 0; i--) {
        printf("| %d ", STACK[i]);
    }
}

// Perform operation
int performoperation(int opd1, char op, int opd2) {
    int res;
    switch (op) {
        case '+': res = opd1 + opd2; break;
        case '-': res = opd1 - opd2; break;
        case '*': res = opd1 * opd2; break;
        case '/': res = opd1 / opd2; break;
        case '^': res = pow(opd1, opd2); break;
        default:
            printf("\nInvalid operator!\n");
            return 0;
    }
    return res;
}