/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {

        if(!root) return root;
        queue<Node*> q;
        q.push(root);

        while(!q.empty()){
            int s = q.size();
            Node* pre = (q.front());
            for(int i =0;i<s;i++){
                Node* x = (q.front());
                q.pop();
                if(i != 0){
                    pre->next = x;
                    pre = x;
                }

                if(x->left && x->left != NULL) q.push(x->left);
                if(x->right && x->right != NULL) q.push(x->right);
            }
            // pre->next = NULL;
        }
        return root;
    }
};