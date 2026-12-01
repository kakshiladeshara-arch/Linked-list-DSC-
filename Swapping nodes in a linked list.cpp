
class Solution {
public:
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode* first = head;

        // Find kth node from beginning
        for (int i = 1; i < k; i++) {
            first = first->next;
        }

        // Find kth node from end
        ListNode* fast = first;
        ListNode* second = head;

        while (fast->next != NULL) {
            fast = fast->next;
            second = second->next;
        }

        // Swap the values
        int temp = first->val;
        first->val = second->val;
        second->val = temp;

        return head;
    }
};
