Problem 1:
Write a C program to implement a Binary Search Tree (BST) using linked representation and perform the following operations:
Insert a node into the BST.
Search for an element in the BST.
Display the elements using Inorder Traversal.
Display the elements using Preorder Traversal.
Display the elements using Postorder Traversal.
  
Algorithm :
Step 1: Start.

Step 2: Create a node with three fields:

Data
Left pointer
Right pointer

Step 3: Initialize the root as NULL.

Step 4: Display the menu:
Insert
Search
Inorder Traversal
Preorder Traversal
Postorder Traversal
Exit

Step 5: Read the user's choice.

Step 6: Perform the selected operation.
  
Step 7: Repeat until the user selects Exit.
  
Step 8: Stop.

Time Complexity :

Operation
Average Case
Worst Case
Insertion
O(log n)
O(n)

Searching
O(log n)
O(n)

Inorder Traversal
O(n)
O(n)

Preorder Traversal
O(n)
O(n)

Postorder Traversal
O(n)
O(n)

Problem 2:
Write a C program to create a Binary Tree using linked representation and perform the following tree traversal operations:
Inorder Traversal: Left – Root – Right.
Preorder Traversal: Root – Left – Right
Postorder Traversal: Left – Right – Root.
The program should create a binary tree and display its elements using all three traversal techniques.

Algorithm :
  
Step 1: Start.

Step 2: Create a node structure containing:

Data
Left pointer
Right pointer

Step 3: Create a binary tree by inserting nodes.

Step 4: Perform the following traversal operations.

Inorder Traversal:
Check whether the root is NULL.
Traverse the left subtree.
Display the root node.
Traverse the right subtree.
Preorder Traversal:
Check whether the root is NULL.
Display the root node.
Traverse the left subtree.
Traverse the right subtree.
Postorder Traversal:
Check whether the root is NULL.
Traverse the left subtree.
Traverse the right subtree.
Display the root node.
  
Step 5: Display the results of all three traversals.

Step 6: Stop.

Time Complexity :
Traversal

Time Complexity
Inorder
O(n)

Preorder
O(n)

Postorder
O(n)
