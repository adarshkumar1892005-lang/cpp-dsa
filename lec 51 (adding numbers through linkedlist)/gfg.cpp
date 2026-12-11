//problem link : https://www.geeksforgeeks.org/problems/add-two-numbers-represented-by-linked-lists/1
// problem : add two numbers represented by linked list;

/*
class Node {
  public:
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/

// class Solution {
//     public: Node* reverse(Node* head) {
//         Node* curr =head;
//         Node* prev = NULL;
        
//         while( curr != NULL) {
//             Node* forward = curr->next;
//             curr->next = prev;
//             prev = curr;
//             curr = forward;
//         }
//         return prev;
//     }
    
    
    
//     public: 
//     void insertatTail(Node* &head , Node* &tail, int val)
//         {
//             Node* temp = new Node(val);
//             if(head == NULL) 
//             {
//                 head = temp;
//                 tail = temp;
//                 return;
//             }
//             else 
//             {
//                 tail->next = temp;
//                 tail = temp;
//                 return;
//             }
//         }
    
//     Node* add(Node* head1, Node* head2) 
//     {
//         Node* sumhead = NULL;
//         Node* sumTail = NULL;
//         int carry = 0,digit = 0;
        
//         while(head1 != NULL || head2 != NULL || carry != 0)
//         {
//             int val1 = 0;
//             if(head1 != NULL) val1 = head1->data;
            
//             int val2 = 0 ;
//             if(head2 != NULL) val2 = head2->data;
            
//             int sum = carry + val1 + val2;
//             carry = sum/10;
//             digit = sum%10;
//             if(head1 != NULL)
//                 head1 = head1->next;
//             if(head2 != NULL)
//                 head2 = head2->next;
//             insertatTail(sumhead,sumTail,digit);
//         }
        
//         return sumhead;
//     }
//   public:
//     Node* addTwoLists(Node* head1, Node* head2) {
        
//         //one of them null
//         if(head1 == NULL) return head2;
//         else if(head2 == NULL) return head1;
        
//         //both null
//         Node* temp = new Node(0);
//         if(head1 == NULL && head2 == NULL) return temp;
        
//         //remove leading zeroes
//         while(head1->next != NULL && head1->data == 0)
//         {
//             head1 = head1->next;
//         }
//         while(head2->next != NULL && head2->data == 0)
//         {
//             head2 = head2->next;
//         }
        
//         head1 = reverse(head1);
//         head2 = reverse(head2);
//         Node* ans = reverse(add(head1,head2));
        
//         return ans;
        
//     }
// };