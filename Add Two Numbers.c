struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    struct ListNode dummy;
    struct ListNode* curr = &dummy;
    int carry = 0;
    while (l1 && l2) {
        int sum = l1->val + l2->val + carry;
        if (sum >= 10) {
            sum -= 10;
            carry = 1;
        } else {
            carry = 0;
        }
        struct ListNode* newNode = malloc(sizeof(struct ListNode));
        newNode->val = sum;
        curr->next = newNode;
        curr = newNode;

        l1 = l1->next;
        l2 = l2->next;
    }
    struct ListNode* remaining = l1 ? l1 : l2;
    while (remaining) {
        if (carry == 0) {
            curr->next = remaining;
            return dummy.next;
        }
        int sum = remaining->val + carry;
        if (sum >= 10) {
            sum -= 10;
            carry = 1;
        } else {
            carry = 0;
        }
        struct ListNode* newNode = malloc(sizeof(struct ListNode));
        newNode->val = sum;
        curr->next = newNode;
        curr = newNode;
        remaining = remaining->next;
    }
    if (carry) {
        struct ListNode* newNode = malloc(sizeof(struct ListNode));
        newNode->val = 1;
        newNode->next = NULL;
        curr->next = newNode;
    } else {
        curr->next = NULL;
    }
    return dummy.next;
}