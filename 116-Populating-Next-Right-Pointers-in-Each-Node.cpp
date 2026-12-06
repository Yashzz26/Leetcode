class Solution {
public:
    Node* connect(Node* root) {
        if (!root) return nullptr;

        // Start at the leftmost node of the current level
        Node* leftmost = root;

        // Since it's a perfect binary tree, if leftmost->left is null, 
        // we have reached the leaf level and all next pointers are already set.
        while (leftmost->left) {
            Node* curr = leftmost;

            // Traverse across the current level using already-connected next pointers
            while (curr) {
                // 1. Connect left child to right child of the same parent
                curr->left->next = curr->right;

                // 2. Connect right child to the left child of the next parent
                if (curr->next) {
                    curr->right->next = curr->next->left;
                }

                // Move to the next node on the current level
                curr = curr->next;
            }

            // Move down to the leftmost node of the next level
            leftmost = leftmost->left;
        }

        return root;
    }
};