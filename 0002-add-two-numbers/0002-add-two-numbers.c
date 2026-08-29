/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) 
{
    // Step 1: Create a dummy node to simplify result list creation
    struct ListNode* dummy = (struct ListNode*)malloc(sizeof(struct ListNode));
    dummy->val = 0;
    dummy->next = NULL;

    struct ListNode* current = dummy; // pointer to build the result list
    int carry = 0; // carry for addition

    // Step 2: Traverse both lists until both are NULL
    while (l1 != NULL || l2 != NULL) 
    {
        // Get values from current nodes (or 0 if list is finished)
        int x = (l1 != NULL) ? l1->val : 0;
        int y = (l2 != NULL) ? l2->val : 0;

        // Step 3: Add digits + carry
        int sum = x + y + carry;

        // Update carry for next iteration
        carry = sum / 10;

        // Step 4: Create new node with digit (sum % 10)
        struct ListNode* newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
        newNode->val = sum % 10;
        newNode->next = NULL;

        // Attach new node to result list
        current->next = newNode;
        current = current->next;

        // Step 5: Move input pointers forward
        if (l1 != NULL) l1 = l1->next;
        if (l2 != NULL) l2 = l2->next;
    }

    // Step 6: If carry remains, add one more node
    if (carry > 0) 
    {
        struct ListNode* newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
        newNode->val = carry;
        newNode->next = NULL;
        current->next = newNode;
    }

    // Step 7: Return result list (skip dummy head)
    return dummy->next;
    
}