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
        int count=0;
        ListNode *tmp=head;
        while(tmp){
            count++;
            tmp=tmp->next;
        }
        if(head==NULL || head->next==NULL){
            return head;
        }
        k=k%count;
        if(k==0){
            return head;
        }
        count=count-k;
        ListNode *cur=head, *pre=NULL;
        while(count--){
            pre=cur;
            cur=cur->next;
        }
        ListNode *tail=cur;
        while(tail->next!=NULL){
            tail=tail->next;
        }
        pre->next=NULL;
        tail->next=head;
        head=cur;

        return head;
    }
};