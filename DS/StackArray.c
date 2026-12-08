#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#define MAX 100

typedef struct {
    int data[MAX];
    int top;
} Stack;

void init(Stack *s) {s->top = -1; }
bool isFull(Stack *s) {return s->top == MAX - 1; }
bool isEmpty(Stack *s) {return s->top == -1; }
void Push(Stack *s, int x) {
    if(isFull(s)) {
        printf("Stack is full.\n");
        return;
    }
    s->data[++(s->top)] = x; 
}
int Pop(Stack *s) {
    if(isEmpty(s)) {
        printf("Stack is empty.\n");
        return -1;
    }
    return s->data[(s->top)--]; 
}
int Top(Stack *s) {
    if(isEmpty(s)) {
        printf("Stack is empty.\n");
        return - 1;
    }
    return s->data[s->top]; 
}

int main(){


    Stack s1, s2;
    init(&s1);
    init(&s2);
    Push(&s1, 20);
    Push(&s1, 30);
    Push(&s2, 12);
    Push(&s2, 1);
    printf("%d \n", s1.top);
    printf("%d \n", Top(&s1));
    printf("%d \n", Top(&s2));

}
