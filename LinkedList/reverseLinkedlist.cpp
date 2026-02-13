
class Solution {
public:
    typedef ListNode* ln;

    ListNode* reverseList(ListNode* head) {
        ln pre = nullptr;
        ln cur = head;

        while (cur != nullptr) {
            ln next = cur->next;
            cur->next = pre;
            pre = cur;
            cur = next;
        }
        return pre;
    }
};