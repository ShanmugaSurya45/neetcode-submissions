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
        if(head==nullptr){
            return head;
        }
        int cl=1;     // variable to count and store the length of LL
        ListNode* fast=head;
        while(fast!=nullptr){
            // if(fast->next->next==nullptr){
            //     cl=cl+1;
            // }
            cl=cl+1;
            fast=fast->next;
        }
        ListNode* prev=nullptr;
        ListNode* curr=head;
        int i=0;
        while(i<=cl){
            if(cl-n-1==0){
                head=curr->next;
               // curr->next=nullptr;
                delete curr;
                break;
            }else if(i==cl-n-1){
                prev->next=curr->next;
               // curr->next= nullptr;
                delete curr;
                break;
            }else if(n==1&&i==cl-n-1){
                curr->next=nullptr;
            }
            prev= curr;
            curr=curr->next;
            i++;
            
        }
        return head;
    }
};
