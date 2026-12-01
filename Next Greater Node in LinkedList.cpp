
class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) {

        vector<int> ans;
        vector<int> nums;

        // Store linked list values in an array
        while (head != NULL) {
            nums.push_back(head->val);
            head = head->next;
        }

        stack<int> st;

        ans.resize(nums.size(), 0);

        // Find next greater element
        for (int i = 0; i < nums.size(); i++) {

            while (!st.empty() && nums[i] > nums[st.top()]) {

                ans[st.top()] = nums[i];
                st.pop();
            }

            st.push(i);
        }

        return ans;
    }
};
