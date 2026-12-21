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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        
        ListNode* dummy = new ListNode(0);
        ListNode* before = dummy;
        ListNode* curr = head;
        dummy->next = curr;

        int i=1;
        while (i<left){
            before = curr;
            curr = curr->next;
            i++;
        }

        ListNode* tail = curr;
        ListNode* prev = before;

        while (i<=right){

            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
            i++;

        }

        before->next = prev;
        tail->next = curr;
        return dummy->next;






    }
};