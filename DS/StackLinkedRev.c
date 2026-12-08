typedef struct Node{
    int data;
    struct Node* next;
} Node;


Node* Reverse(Node* head){
    if(head == NULL || head->next == NULL) return head; 
    Node *stack[1000];
    int top = -1;
    Node* temp = head;
    while(temp != NULL){
        stack[++top] = temp;
        temp = temp->next;
    }
    temp = stack[top--];
    head = temp;
    while(top != -1){
        temp->next = stack[top--];
        temp = temp->next;
    }
    temp->next = NULL;
    return head;
}
