/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    Node* flatten(Node* head) {
         if (head == NULL) {
            return NULL;
        }

        Node* curr = head;

        while (curr != NULL) {

            // If current node has a child
            if (curr->child != NULL) {

                Node* nextNode = curr->next;

                // Flatten the child list
                Node* childHead = flatten(curr->child);

                // Connect current node to child
                curr->next = childHead;
                childHead->prev = curr;

                // Child pointer must be NULL
                curr->child = NULL;

                // Find the last node of child list
                Node* tail = childHead;

                while (tail->next != NULL) {
                    tail = tail->next;
                }

                // Connect child list to original next node
                if (nextNode != NULL) {
                    tail->next = nextNode;
                    nextNode->prev = tail;
                }
            }

            curr = curr->next;
        }

        return head;
    }
};