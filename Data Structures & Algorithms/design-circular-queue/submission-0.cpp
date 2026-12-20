class MyCircularQueue {
public:

    int max_size, curr_size;
    struct Node{

        Node* next;
        Node* prev;
        int val;

        Node(int x){
            this->val = x;
            this->next = nullptr;
            this->prev = nullptr;
        }

    };

    Node* front = nullptr;
    Node* rear = nullptr;

    MyCircularQueue(int k) {
        
        max_size = k; 
        curr_size = 0;
        


    }
    
    bool enQueue(int value) {
        if (curr_size>=max_size) return false;
        if (curr_size == 0){
            Node* temp = new Node(value);
            front = temp;
            rear = temp;
            curr_size++;
        }
        else{
            Node* temp = new Node(value);
            rear->prev = temp;
            temp->next = rear;
            rear = rear->prev;
            curr_size++;
        }

        return true;
    }
    
    bool deQueue() {
        if (curr_size==0) return false;
        Node* discard = front;
        if (curr_size==1){
            front=nullptr;
            rear=nullptr;
            curr_size--;
        }
        else{
            front->prev->next = nullptr;
            front = front->prev;
            curr_size--;
        }
        delete discard;
        return true;
    }
    
    int Front() {
        if (front) return front->val;
        else return -1;
    }
    
    int Rear() {
        if (rear) return rear->val;
        else return -1;
    }
    
    bool isEmpty() {
        return (curr_size==0);
    }
    
    bool isFull() {
        return (curr_size==max_size);
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */