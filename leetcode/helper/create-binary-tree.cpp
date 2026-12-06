#include <iostream>
#include <algorithm> // for std::max
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

int maxDepth(TreeNode* root) {
    if (root == nullptr) return 0;
    int leftDepth = maxDepth(root->left);
    int rightDepth = maxDepth(root->right);
    return 1 + max(leftDepth, rightDepth);
}

int main() {
    // 1. Create the 3 boxes
    // TreeNode* root = new TreeNode(10);
    // TreeNode* leftChild = new TreeNode(5);
    // TreeNode* rightChild = new TreeNode(20);

    // 2. Wire them together
    TreeNode* root = new TreeNode(10);
    root->left = new TreeNode(5);
    root->right = new TreeNode(20);
    root->left->left = new TreeNode(18);
    root->left->left->left = new TreeNode(6);
    root->left->left->left->left = new TreeNode(9);
    root->left->left->left->left->left = new TreeNode(2);
    root->left->left->left->left->left->right = new TreeNode(5);
    root->left->left->left->left->left->right->right = new TreeNode(4);
    root->left->left->left->left->left->right->right->right = new TreeNode(1);
    root->left->right = new TreeNode(3);

    // 3. Or, as a shortcut, you can create and wire in one step:
    // root->left = new TreeNode(5);
    // root->right = new TreeNode(20);

    // 4. Pass the top box's address into maxDepth
    cout << "Tree depth is: " << maxDepth(root) << endl; // Outputs 2
    
    cout << sizeof(root->left);

    return 0;
}

