# maximum depth of binary tree
- how does this `TreeNode` struct actually work?
  - i don't quite see how it is possible that `max(0, leftDepth) == 0`
  but then `max(0, leftDepth) + 1  == 2`, that just doesn't make much sense...
  unless.. well unless this is a recursion and for each depth level it adds 1.
    - how can i test this?
