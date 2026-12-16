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
    bool isPalindrome(ListNode* head) {
        if(head->next == nullptr) return true;
        ListNode* p = head;
        ListNode* q = head;

        while(q != nullptr && q->next != nullptr){
            p = p->next;
            q = q->next->next;
        }
        bool iseven = false;
        if(q == nullptr){iseven = true;}

        ListNode* r = head;
        q = head->next;
        r->next = nullptr;

        while(q != p){
            ListNode* temp = q->next;
            q->next = r;
            r = q;
            q = temp;
        }

        if(!iseven){
            p = p->next;
        }

        while(p != nullptr && r != nullptr){
            if(p->val != r->val) return false;
            p = p->next;
            r = r->next;
        }

        return true;
    }
};