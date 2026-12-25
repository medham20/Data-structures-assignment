Problem 1:Write a C program to create a singly linked list by inserting elements at the end of the list and display all the elements of the linked list.

Algorithm:
Start the program.
Read the number of elements in the array.
Read the array elements.
Read the position of the element to be deleted.
Check whether the given position is valid.
Shift all elements after the specified position one position to the left.
Decrease the array size by one.
Display the updated array.
Stop the program.

Time Complexity:
Best case: O(1)
Worst case: O(n)

Problem 2:Write a C program to insert a new node into a singly linked list at a specified position. The program should create a linked list, insert a new node at the required position, and display the updated linked list.
  
Algorithm:
Start the program.
Define a structure containing data and a pointer to the next node.
Create a linked list by allocating memory dynamically.
Read the position where the new node should be inserted.
Read the value to be inserted.
Check whether the given position is valid.
Create a new node using malloc().
If the position is 1, insert the node at the beginning.
Otherwise, traverse the list to the previous node of the required position.
Adjust the links to insert the new node.
Display the updated linked list.
Stop the program.

Time Complexity:
Operation
Time Complexity
Insertion at beginning
O(1)
Insertion at end
O(n)
Insertion at specific position
O(n)
