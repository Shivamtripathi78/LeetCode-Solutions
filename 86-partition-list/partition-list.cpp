class Solution {
public:
    ListNode* partition(ListNode* head, int x) {

        ListNode smallDummy(0);
        ListNode largeDummy(0);

        ListNode* small = &smallDummy;
        ListNode* large = &largeDummy;

        while (head) {

            ListNode* nextNode = head->next;
            head->next = nullptr;

            if (head->val < x) {
                small->next = head;
                small = small->next;
            }
            else {
                large->next = head;
                large = large->next;
            }

            head = nextNode;
        }

        small->next = largeDummy.next;

        return smallDummy.next;
    }
};