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
    Node* temp = head;
    while(temp!= nullptr){
        Node* copynode = new Node(temp->val);
        copynode->next = temp->next;
        temp->next = copynode;
        temp = temp->next->next;
    }
    temp = head;
    while(temp!=nullptr){
        Node* copynode = temp->next;
        if(temp->random == nullptr) copynode->random = nullptr;
        else copynode->random = temp->random->next;
        temp = temp->next->next;
    }
    temp = head;
    Node dummy(0);
    Node* tail = &dummy;
    while(temp!=nullptr){
        Node* copynode = temp->next;
        tail->next = copynode;
        temp->next = temp->next->next;
        tail = tail->next;
        temp = temp->next;
    }
    return dummy.next;
    }
};