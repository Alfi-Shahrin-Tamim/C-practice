struct ListNode* sortList(struct ListNode* head) {
    if(head == NULL || head->next == NULL) return head;
    struct ListNode* slow = head;
    struct ListNode* fast = head->next;
    while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;
    }
    struct ListNode* right = slow->next;
    slow->next = NULL;
    struct ListNode* left = sortList(head);
    right = sortList(right);
    struct ListNode dummy;
    dummy.next = NULL;
    struct ListNode* tail = &dummy;
    while(left != NULL && right != NULL){
        if(left->val < right->val){
            tail->next = left;
            left = left->next;
        }
        else{
            tail->next = right;
            right = right->next;
        }
        tail = tail->next;
    }
    tail->next = (left != NULL) ? left : right;
    return dummy.next;
}
