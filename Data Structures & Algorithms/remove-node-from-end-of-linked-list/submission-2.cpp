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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        
        ListNode* prev = nullptr;
        ListNode* slow = head;
        ListNode* fast = head;

        while (n>1 && fast){
            fast = fast->next;
            n--;
        }

        while (fast){

            fast = fast->next;
            if (!fast) break;

            prev = slow;
            slow = slow->next;


        }
        if (!prev) return slow->next;
        prev->next = slow->next;

        return head;
        


    }
};
