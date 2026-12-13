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
    ListNode* ans( ListNode* temp1 , ListNode* temp2 , int d){
        while(d){
            d--;
            temp1 = temp1->next;
        }
        while(temp1!= temp2){
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
        return temp1;
    }
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* temp1 =  headA;
        ListNode* temp2 = headB;
        int n1= 0, n2=0 ,d= 0;
        while(temp1!= nullptr){
            n1++;
            temp1 =temp1->next;
        }
        while(temp2!= nullptr){
            n2++;
            temp2 =temp2->next;
        }
        temp1 = headA;
        temp2 = headB;
        if ( n1<n2){
            return ans( temp2 ,temp1 , n2-n1);
        }
        else{
            return ans(temp1,temp2, n1-n2);
        }
        return nullptr;
    }
};