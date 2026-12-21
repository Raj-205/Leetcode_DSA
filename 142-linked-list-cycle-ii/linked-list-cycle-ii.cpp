/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode* temp = head;
        map<ListNode*,int>mapp;
        while(temp!= nullptr && temp->next!= nullptr){
             if( mapp.find(temp) != mapp.end()){
                return temp;
            }
            mapp[temp]++;
            temp = temp->next;
        }
        return nullptr;
    }
};