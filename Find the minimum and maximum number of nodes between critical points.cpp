
class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {

        int first = -1;
        int prev = -1;

        int minDist = INT_MAX;
        int maxDist = -1;

        int pos = 1;

        ListNode* curr = head;

        while (curr->next->next != NULL) {

            if ((curr->next->val > curr->val &&
                 curr->next->val > curr->next->next->val) ||
                (curr->next->val < curr->val &&
                 curr->next->val < curr->next->next->val)) {

                if (first == -1) {
                    first = pos + 1;
                }

                if (prev != -1) {
                    int dist = (pos + 1) - prev;

                    minDist = min(minDist, dist);
                    maxDist = max(maxDist, (pos + 1) - first);
                }

                prev = pos + 1;
            }

            curr = curr->next;
            pos++;
        }

        if (minDist == INT_MAX) {
            return {-1, -1};
        }

        return {minDist, maxDist};
    }
};
