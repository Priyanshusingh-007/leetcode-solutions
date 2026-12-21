/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        ListNode* list3 = nullptr;
        ListNode* t = nullptr;

        while (list1 != nullptr && list2 != nullptr) {

            ListNode* temp;

            if (list1->val <= list2->val) {
                temp = new ListNode(list1->val);
                list1 = list1->next;
            }
            else {
                temp = new ListNode(list2->val);
                list2 = list2->next;
            }

            if (list3 == nullptr) {
                list3 = temp;
                t = temp;
            }
            else {
                t->next = temp;
                t = temp;
            }
        }

        while (list1 != nullptr) {
            ListNode* temp = new ListNode(list1->val);

            if (list3 == nullptr) {
                list3 = temp;
                t = temp;
            }
            else {
                t->next = temp;
                t = temp;
            }

            list1 = list1->next;
        }

        while (list2 != nullptr) {
            ListNode* temp = new ListNode(list2->val);

            if (list3 == nullptr) {
                list3 = temp;
                t = temp;
            }
            else {
                t->next = temp;
                t = temp;
            }

            list2 = list2->next;
        }

        return list3;
    }

};