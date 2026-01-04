#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h> 

#define MAX 100


char stack[MAX];
int top = -1;


void push(char item) {
    if (top >= MAX - 1) {
        printf("Stack dolu!\n");
    } else {
        stack[++top] = item;
    }
}

char pop() {
    if (top == -1) {
        return -1;
    } else {
        return stack[top--];
    }
}


char peek() {
    if (top == -1) return -1;
    return stack[top];
}


int getPrecedence(char ch) {
    if (ch == '^') return 3; 
    if (ch == '*' || ch == '/') return 2;
    if (ch == '+' || ch == '-') return 1;
    return 0; 
}


void infixToPostfix(char* infix) {
    char postfix[MAX]; 
    int i = 0, k = 0;
    char ch;


    while ((ch = infix[i++]) != '\0') {
        
        
        if (isalnum(ch)) {
            postfix[k++] = ch;
        }
        
        else if (ch == '(') {
            push(ch);
        }
        
      
        else if (ch == ')') {
            while (top != -1 && peek() != '(') {
                postfix[k++] = pop();
            }
            pop(); 
        }
        
      
        else {
           
            while (top != -1 && getPrecedence(peek()) >= getPrecedence(ch)) {
                postfix[k++] = pop();
            }
            push(ch); 
        }
    }

  
    while (top != -1) {
        postfix[k++] = pop();
    }

    postfix[k] = '\0'; 
    printf("Postfix Ýfade: %s\n", postfix);
}

int main() {
    char infix[MAX] = "A*(B+C)-D/E";
    
    printf("Infix Ýfade: %s\n", infix);
    infixToPostfix(infix);

    return 0;
}
