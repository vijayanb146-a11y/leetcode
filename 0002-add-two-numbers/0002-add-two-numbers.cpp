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
        ListNode* temp1=l1;
        ListNode* temp2=l2;
        ListNode* tail=NULL;
        ListNode* l3=NULL;int j=0;
        while(temp1!=NULL || temp2!=NULL || j!=0){
            int a=(temp1!=NULL)?temp1->val:0;
            int b=(temp2!=NULL)?temp2->val:0;
            

            int i=a+b+j;
         
                j=i/10;
                i=i%10;
        
           
            ListNode* newnode=new ListNode(i);
             
            if(l3==NULL){
                l3=newnode;
                newnode->next=NULL;
                tail=newnode;

            }
            else{
                  tail->next=newnode;
                  tail=newnode;
            }
            if(temp1!=NULL){
                temp1=temp1->next;
            }
            if(temp2!=NULL){
                temp2=temp2->next;
            }

        }
        return l3;

    }
};