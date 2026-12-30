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
        stack<int>st1;
        stack<int>st2;

        while(l1!=NULL){
            st1.push(l1->val);
            l1=l1->next;
        }
        while(l2!=NULL){
            st2.push(l2->val);
            l2=l2->next;
        }

        ListNode* result=NULL;
        int carry=0;

        while(!st1.empty() || !st2.empty() || carry!=0){
            int digit1=0;
            int digit2=0;

            if(!st1.empty()){
                digit1=st1.top();
                st1.pop();
            }

            if(!st2.empty()){
                digit2=st2.top();
                st2.pop();
            }

            int sum=digit1+digit2+carry;
            int digit=sum%10;
            carry=sum/10;

            ListNode* node=new ListNode(digit);
            node->next=result;
            result=node;
        }

        return result;        
    }
};