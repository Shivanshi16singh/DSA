class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if (list1 == NULL && list2 == NULL) return NULL;
        if (list1 == NULL) return list2;
        if (list2 == NULL) return list1;

        ListNode* temp1 = list1;
        ListNode* temp2 = list2;
        ListNode* head = new ListNode(0);
        ListNode* temp3 = head;

        while (temp1 != NULL && temp2 != NULL) {
            if (temp1->val < temp2->val) {
                temp3->next = new ListNode(temp1->val);
                temp1 = temp1->next;
            }
            else if (temp1->val == temp2->val) {
                temp3->next = new ListNode(temp1->val);
                temp3 = temp3->next;
                temp3->next = new ListNode(temp2->val);
                temp1 = temp1->next;
                temp2 = temp2->next;
            }
            else {
                temp3->next = new ListNode(temp2->val);
                temp2 = temp2->next;
            }
            temp3 = temp3->next;
        }

        while (temp1 != NULL) {
            temp3->next = new ListNode(temp1->val);
            temp3 = temp3->next;
            temp1 = temp1->next;
        }

        while (temp2 != NULL) {
            temp3->next = new ListNode(temp2->val);
            temp2 = temp2->next;
            temp3 = temp3->next;
        }

        return head->next;
    }
};