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
int length(ListNode* head){
     ListNode* curr = head;
     int cnt = 0; 
     while(curr){
         cnt++;
        curr = curr->next;
        

       }

       return cnt;
}
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL||k==0){
            return head;
        }
        
       
       ListNode* curr = head;
         ListNode* start = head;
         int len = length(head);
         
       k = k%len;
        if(k==0){
            return head;
        }
           

       while(curr->next){
        curr = curr->next;

       }

        
     curr->next = start; 
     ListNode* begin = head;
     int d = len-k; 
     while(d!=1){
       begin = begin->next;
       d--;
     }
     ListNode* newnode= begin->next;
    begin->next= NULL;
    return newnode;

    }
};
