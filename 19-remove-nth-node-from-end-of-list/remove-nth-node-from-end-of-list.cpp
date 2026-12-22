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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int count=0;
        ListNode* tmp=head;
        while(tmp){
            count++;
            tmp=tmp->next;
        }
         count=count-n;
        if(count==0){
            tmp=head;
            head=head->next;
            delete tmp;
            return head;
        }
        ListNode *cur=head, *pre=NULL;
        while(count--){
            pre=cur;
            cur=cur->next;
        }
        pre->next=cur->next;
        delete cur;
        return head;
    }
};