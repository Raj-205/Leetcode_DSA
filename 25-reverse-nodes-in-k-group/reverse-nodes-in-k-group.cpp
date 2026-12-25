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
    ListNode* ans(ListNode*head){
       if( head== nullptr || head->next== nullptr){
        return head;
       }
       ListNode* newhead= ans( head->next);
       ListNode* front = head->next;
       front->next = head;
       head->next = nullptr;
       return newhead;
    }
    ListNode* Kthnode(ListNode*temp , int k){
        k--;
        while(temp!= nullptr && k>0){
            k--;
            temp = temp->next;
        }
        return temp;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp, *nextnode;
        ListNode* prevnode= nullptr;
        temp = head;
        while( temp!= nullptr){
           ListNode* kthnode = Kthnode(temp, k);
           if( kthnode == nullptr){
                if(prevnode) prevnode->next = temp;
                break;
            }
            nextnode = kthnode->next;
            kthnode->next = nullptr;
            ans(temp);
            if(temp == head){
                head = kthnode;
            }
            else{
                prevnode->next = kthnode;
            }
            prevnode= temp;
            temp = nextnode;
        }
        return head;
    }
};