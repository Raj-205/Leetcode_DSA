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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
         if( list1 == nullptr && list2== nullptr){
            return nullptr;
        }
        if(list1== nullptr) return list2;
        if(list2== nullptr) return list1;
        ListNode* temp1 = list1;
        ListNode* temp2 = list2;
        ListNode dummy(0);       
        ListNode* head = &dummy;
        while( temp1!= nullptr && temp2!= nullptr ){
            if(temp1->val <= temp2->val){
                head->next = temp1;
                temp1 = temp1->next;
            }
            else{
                head->next = temp2;
                temp2 = temp2->next;
            }
            head = head->next;
        }
        if (temp1 != nullptr) head->next = temp1;
        else head->next = temp2;
        return dummy.next;
    }
};