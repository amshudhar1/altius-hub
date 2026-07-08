// #include<iostream>
// #include<vector>

// using namespace std;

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


// struct ListNode {
//     int val;
//     ListNode *next;
//     ListNode() : val(0), next(nullptr) {}
//     ListNode(int x) : val(x), next(nullptr) {}
//     ListNode(int x, ListNode *next) : val(x), next(next) {}
// };

class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        if(!head) return NULL;
        ListNode* curr= head;
        // Dummy
        ListNode* even= new ListNode(-1);
        ListNode* odd= new ListNode(-1);
        ListNode* evenTemp= even;
        ListNode* oddTemp= odd;
        
        int x=1;
        while(curr){
            if(x%2==1){
                odd->next= curr;
                odd= odd->next;
            } else{
                even->next= curr;
                even= even->next;
            }
            curr= curr->next;
            x++;
        }

        if(evenTemp) evenTemp = evenTemp->next;
        if(oddTemp) oddTemp= oddTemp->next;

        head= oddTemp;
        curr= head;
        while(curr->next){
            curr= curr->next;
        }

        curr->next= evenTemp;

        return head;
    }
};