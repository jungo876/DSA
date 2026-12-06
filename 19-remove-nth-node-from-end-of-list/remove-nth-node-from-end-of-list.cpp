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
        int count = 0;
        ListNode* temp = head;
        if(head==NULL){
            return NULL;
        }
        while(temp!=NULL){
            count++;
            temp=temp->next;
        }
        temp = head;
        int r = count-n+1;
        int c = 0;
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* prev = dummy;
        while(temp!=NULL){
            c++;
            if(c==r){
               prev->next = prev->next->next; 
               temp->next = NULL;
               delete temp;
               break;
            }
            else{
            prev = temp;
            temp=temp->next;
            }

        }
        ListNode* ans = dummy->next;
        delete dummy;
        return ans;
    }
};