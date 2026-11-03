#include <iostream>
using namespace std;
// Problem :https://www.geeksforgeeks.org/problems/check-if-linked-list-is-pallindrome/1
int main() {
    
    return 0;
}

/*
class Node {
  public:
    int data;
    Node *next;

    Node(int x) {
       data = x;
       next = nullptr;
    }
};*/

// class Solution {
//   public:
  
//     Node* getmiddle(Node* head)
//     {
//         Node* slow = head;
//         Node* fast = head->next;
//         while(fast != NULL && fast->next != NULL)
//         {
//             slow = slow->next;
//             fast = fast->next->next;
//         }
//         return slow;
//     }
    
//     Node* reverseList(Node* head)
//     {
//         Node* curr = head;
//         Node* prev = nullptr;
//         Node* forward = nullptr;
//         while(curr != nullptr)
//         {
//             forward = curr->next;
//             curr->next = prev;
//             prev = curr;
//             curr = forward;
//         }
//         return prev;
//     }
//     bool isPalindrome(Node *head) {
//         // for single elt
//         if(head->next == nullptr) return true;
        
//         // find middle elt
//         Node * mid = getmiddle(head);
        
//         //reverse last half
//         Node* temp = mid->next;
//         mid->next = reverseList(temp);
        
//         //check for palindrome
//         Node* head1 = head;
//         Node* head2 = mid->next;
//         while(head2 != nullptr)
//         {
//             if(head1->data != head2->data) return false;
//             head1 = head1->next;
//             head2 = head2->next;
//         }
        
//         //retreive original linked list
//         temp = mid->next;
//         mid->next = reverseList(temp);
//         return true;
//     }
// };