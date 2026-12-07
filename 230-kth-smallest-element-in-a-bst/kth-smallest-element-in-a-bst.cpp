class Solution {
public:
    int prevOrder;

    int solve(TreeNode* root, int k) {
        if (root == NULL) {
            return -1;
        }
        if (root->left != NULL) {
            int leftAns = solve(root->left, k);
            if (leftAns != -1) {
                return leftAns;
            }
        }
        if (prevOrder + 1 == k) {
            return root->val;
        }
        prevOrder = prevOrder + 1;
        if (root->right != NULL) {
            int rightAns = solve(root->right, k);
            if (rightAns != -1) {
                return rightAns;
            }
        }
        return -1;
    }

    int kthSmallest(TreeNode* root, int k) {
        prevOrder = 0;
        return solve(root, k);
    }
};