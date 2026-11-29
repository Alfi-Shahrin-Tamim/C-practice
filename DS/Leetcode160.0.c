int listSize(struct ListNode* head){
    int i = 0;
    while(head != NULL) {
        head = head->next;
        i++;
    }
    return i; 
}

struct ListNode *getIntersectionNode(struct ListNode *headA, struct ListNode *headB) {
    int sizeA = listSize(headA);
    int sizeB = listSize(headB);
    struct ListNode* tempA = headA;
    struct ListNode* tempB = headB;
    if(sizeA > sizeB){
        int skipA = sizeA - sizeB;
        for(int i = 0 ; i < skipA; i++) tempA = tempA->next;
    }
    else if(sizeB > sizeA){
        int skipB = sizeB - sizeA;
        for(int i = 0; i < skipB; i++) tempB = tempB->next;
    }
    while(tempA != NULL && tempB != NULL){
        if(tempA == tempB) return tempA;
        tempA = tempA->next;
        tempB = tempB->next;
    }
    return NULL;
}
