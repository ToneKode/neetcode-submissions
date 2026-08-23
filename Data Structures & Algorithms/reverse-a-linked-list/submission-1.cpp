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
    ListNode* reverseList(ListNode* head) {
        if(!head){
            return nullptr;
        }
        ListNode* pre=nullptr;
        ListNode* pos=head;
        while(pos){
            ListNode* dummy=pos->next;
            pos->next=pre;
            pre=pos;
            pos=dummy;

        }
        return pre;
    }
};
