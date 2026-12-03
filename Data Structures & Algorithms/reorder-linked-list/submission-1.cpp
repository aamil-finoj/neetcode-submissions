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

    ListNode* reverseList(ListNode* head){

        ListNode* prev = nullptr;
        ListNode* curr = head;
        while (curr){
            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }

        return prev;


    }

    void reorderList(ListNode* head) {

        if (!head || !head->next) return;
         
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast && fast->next){

            slow = slow->next;
            fast = fast->next->next;

        } //slow is at midpoint

        ListNode* r = reverseList(slow->next);
        slow->next = nullptr;

        ListNode* l = head;
        while (l && r){
            ListNode* temp1 = l->next;
            ListNode* temp2 = r->next;

            l->next = r;
            r->next = temp1;

            l = temp1;
            r = temp2;

        }

    }
};
