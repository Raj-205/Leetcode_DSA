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
    ListNode* sortList(ListNode* head) {
        if(head== nullptr || head->next== nullptr){
            return head;
        }
        ListNode* temp = head;
        vector<int>num; 
        while(temp!=nullptr){
            num.push_back(temp->val);
            temp =temp->next;
        }
        sort(num.begin() , num.end());
        ListNode dummy(0);
        ListNode* tail = &dummy;
        for(int i=0 ;i< num.size();i++){
            tail->next = new ListNode(num[i]);
            tail = tail->next;
        }
        return dummy.next;
    }
};