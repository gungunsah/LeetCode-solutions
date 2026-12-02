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
   ListNode*reverseLL(ListNode*head){
    if(head==NULL || head->next==NULL){
        return head;
    }
    ListNode*Last=reverseLL(head->next);
    head->next->next=head;
    head->next=NULL;
    return Last;
   }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
       ListNode* L1=reverseLL(l1);
       ListNode* L2=reverseLL(l2);

        int carry=0;
        ListNode*ans=nullptr;

        while(L1!=NULL || L2!=NULL || carry!=0){
            int sum=carry;
            if(L1){
                sum+=L1->val;
                L1=L1->next;
            }
            if(L2){
                sum+=L2->val;
                L2=L2->next;
            }
            carry=sum/10;
            ListNode*newNode=new ListNode(sum%10);

            newNode->next=ans;
            ans=newNode;
        }
        return ans;
        
    }
};