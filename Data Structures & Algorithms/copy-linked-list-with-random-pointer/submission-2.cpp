/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {

        if (!head) return nullptr;
        
        unordered_map<Node*, Node*> m;
        Node* it = head;
        Node* new_node = new Node (it->val);
        m[it] = new_node;
        Node* ans = new_node;

        while (it->next){

            Node* temp = new Node(it->next->val);
            new_node->next = temp;
            m[it->next] = temp;

            it = it->next;
            new_node = temp;

        }

        it = head;
        while (it){
            m[it]->random = m[it->random];
            it = it->next;
        }

        return ans;


    }
};
