class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {

        ListNode dummy(0);
        dummy.next = head;

        ListNode* before = &dummy;

        for(int i = 1; i < left; i++) {
            before = before->next;
        }

        ListNode* start = before->next;
        ListNode* curr = start;
        ListNode* prev = nullptr;

        for(int i = 0; i < right - left + 1; i++) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        before->next = prev;
        start->next = curr;

        return dummy.next;
    }
};