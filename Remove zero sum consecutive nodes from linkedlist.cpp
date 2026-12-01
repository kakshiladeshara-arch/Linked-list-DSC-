
class Solution {
public:
    ListNode* removeZeroSumSublists(ListNode* head) {

        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        unordered_map<int, ListNode*> mp;

        int sum = 0;
        ListNode* curr = dummy;

        // Calculate prefix sum
        while (curr != NULL) {
            sum += curr->val;
            mp[sum] = curr;
            curr = curr->next;
        }

        sum = 0;
        curr = dummy;

        // Remove zero sum sequences
        while (curr != NULL) {
            sum += curr->val;

            curr->next = mp[sum]->next;

            curr = curr->next;
        }

        return dummy->next;
    }
};
