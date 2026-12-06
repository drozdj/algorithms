#include <iostream>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
  int val;
  TreeNode* left;
  TreeNode* right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode* left, TreeNode* right) : val(x), left(left), right(right) {}
};

class Solution {
public:
  bool isSameTree(TreeNode* p, TreeNode* q) {

    // if root $p$ is empty, and $q$ is empty , clearly they are not equal
    // if ((p == nullptr) ^ (q == nullptr)) { return 0; }

    // if ((p == nullptr) && (q == nullptr)) { return 1; }
    
    // if root values differ, ie root $p=3$ whilst root $q=4$,
    // we can terminate with not equal immediately
    // if (p->val != q->val) { return 0; }
    
    return 1;
  }
};


int main() {
  // TreeNode* p = new TreeNode(1, new TreeNode(2, nullptr, new TreeNode(4)));
  // TreeNode* q = new TreeNode(1, new TreeNode(2));
  TreeNode* p = new TreeNode(1);
  p->left = new TreeNode(7);
  // p->left->left = new TreeNode(4);

  // TreeNode* q = nullptr;
  TreeNode* q = new TreeNode(1);
  q->left = new TreeNode(2);


  Solution obj;
  obj.isSameTree(p, q);
  
  
  return 0;
}