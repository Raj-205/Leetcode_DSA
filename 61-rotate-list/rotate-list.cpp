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
    ListNode* rotateRight(ListNode* head, int k) {
        if( head == nullptr || head->next== nullptr){
            return head;
        }
        ListNode* tail = head;
        int len = 1;
        while(tail->next!= nullptr){
            len++;
            tail = tail->next;
        }
        int step = k % len ;
        if( step == 0){
            return head;
        }
        tail->next = head;
        int d = len - step;
        ListNode* temp = head;
        d-=1;
        while(d>0){
           d--;
           temp = temp->next;
        }
        head = temp->next;
        temp->next = nullptr;
        return head;
    }
};