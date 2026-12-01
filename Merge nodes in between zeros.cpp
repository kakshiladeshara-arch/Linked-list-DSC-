
class Solution {
public:
    ListNode* mergeNodes(ListNode* head) {

        ListNode* curr = head->next;
        ListNode* ans = new ListNode(0);
        ListNode* temp = ans;

        int sum = 0;

        while (curr != NULL) {

            if (curr->val != 0) {
                sum = sum + curr->val;
            }
            else {
                temp->next = new ListNode(sum);
                temp = temp->next;
                sum = 0;
            }

            curr = curr->next;
        }

        return ans->next;
    }
};
