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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* newhead=new ListNode(0);
        ListNode* cnh=newhead;
        int carry =0;
        ListNode* cl1=l1;
        ListNode* cl2=l2;
        while((cl1!=nullptr||cl2!=nullptr)||carry>0){
            int l1v=(cl1!=nullptr)?cl1->val:0;
            int l2v=(cl2!=nullptr)?cl2->val:0;
            int sum =l1v+l2v+carry;
            if(carry>0){
                carry=0;
            }
            carry=sum/10;
            int fs=sum%10;
            ListNode* nc=new ListNode(fs);
            cnh->next=nc;
            cnh=cnh->next;
            cl1=(cl1!=nullptr)?cl1->next:nullptr;
            cl2=(cl2!=nullptr)?cl2->next:nullptr;

        }  
        return newhead->next;
    }
};
