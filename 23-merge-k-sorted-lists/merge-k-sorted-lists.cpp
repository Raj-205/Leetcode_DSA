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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector<int>node;
        for ( int i = 0 ; i< lists.size();i++){
            ListNode* temp = lists[i];
            while(temp!=nullptr){
                node.push_back(temp->val);
                temp = temp->next;
                
            }
        }
        sort(node.begin(), node.end());
        ListNode dummy(0);
        ListNode* head = &dummy;
        for (int val : node) {
            head->next = new ListNode(val);
            head = head->next;
        }
        return dummy.next;
    }
};