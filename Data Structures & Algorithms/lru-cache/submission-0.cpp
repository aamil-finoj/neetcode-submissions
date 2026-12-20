class LRUCache {    
private:
struct Node{
        Node* next;
        Node* prev;
        int val;
        int node_key;

        Node(int x, int k){
            this->val = x;
            this->next = nullptr;
            this->prev = nullptr;
            this->node_key = k;
        }
    };

    unordered_map<int, Node*> m;
    int max_size;
    Node* earliest = new Node(-1,-1);
    Node* latest = new Node(-1,-1);

    void remove (Node* temp){
        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;
    }

    void addToEnd(Node* temp){
        temp->prev = latest->prev;
        latest->prev->next = temp;
        temp->next = latest;
        latest->prev = temp;
    }



public:

    LRUCache(int capacity) {
        max_size = capacity;
        earliest->next = latest;
        latest->prev = earliest;
    }
    
    int get(int key) {
        if (!m.count(key)) return -1;
        Node* temp = m[key];

        remove(temp);
        addToEnd(temp);

        return temp->val;

    }
    
    void put(int key, int value) {
        
        if (m.count(key)){
            Node* temp = m[key];
            remove (temp);
            temp->val = value;
            addToEnd(temp);
            return;
        }
        if (m.size()==max_size){
            Node* lru = earliest->next;
            remove(lru);
            m.erase(lru->node_key);
            delete lru;
        }
        Node* new_node = new Node(value, key);
        addToEnd(new_node);
        m[key] = new_node;

        
    }
};
