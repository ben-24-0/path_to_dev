/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode * fast,*slow;
        fast = head;
        slow = head;

        while(fast != nullptr && fast->next!=nullptr){
            slow=slow->next;
            fast = fast->next->next;

            if(slow == fast){
                 slow=head;
                while(fast != nullptr && fast->next!=nullptr){
                if(fast==slow){
                        return slow;
                    }
                    slow=slow->next;
                    fast=fast->next;

                }
            }
        }
        return nullptr;
    }
};