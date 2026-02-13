class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        if (!head || !head->next) return head;

        ListNode* ans = nullptr;
        ListNode* pre = nullptr;

        while (head) {
            bool hasDup = head->next && head->val == head->next->val;

            if (hasDup) {
                int val = head->val;
                while (head && head->val == val) {   
                    head = head->next;
                }
                if (pre) {
                    pre->next = head;               
                }
            } else {
                if (!ans) ans = head;
                pre = head;
                head = head->next;
            }
        }
        return ans;
    }
};
