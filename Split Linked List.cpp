
class Solution {
public:
    vector<ListNode*> splitListToParts(ListNode* head, int k) {

        int len = 0;
        ListNode* temp = head;

        // Count total number of nodes
        while (temp != NULL) {
            len++;
            temp = temp->next;
        }

        int partSize = len / k;
        int extra = len % k;

        vector<ListNode*> ans;

        ListNode* curr = head;

        for (int i = 0; i < k; i++) {

            ans.push_back(curr);

            int size = partSize;

            if (extra > 0) {
                size++;
                extra--;
            }

            // Move to the end of current part
            for (int j = 1; j < size; j++) {
                if (curr != NULL) {
                    curr = curr->next;
                }
            }

            // Separate current part
            if (curr != NULL) {
                ListNode* nextPart = curr->next;
                curr->next = NULL;
                curr = nextPart;
            }
        }

        return ans;
    }
};
