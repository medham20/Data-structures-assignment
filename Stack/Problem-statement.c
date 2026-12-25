problem 1:
Write a C program to implement a stack using an array and perform the following operations:
Push (Insert an element).
Pop (Delete an element).
Peek (Display the top element).
Display (Show all stack elements).
Exit.
  
Algorithm:
Start the program.
Declare an array to store stack elements.
Initialize top = -1.
Display the menu of stack operations.
Read the user's choice.
Perform the selected operation:
Push: Insert an element if the stack is not full.
Pop: Delete an element if the stack is not empty.
Peek: Display the top element.
Display: Print all stack elements.
Repeat until the user selects Exit.
Stop the program.
  
Time Complexity:
Operation
Complexity
Push
O(1)
Pop
O(1)
Peek
O(1)
Display
O(n)

problem 2:
Write a C program to implement a stack using a linked list. The program should perform the following operations:
Push: Insert an element into the stack.
Pop: Delete the top element from the stack.
Peek: Display the topmost element.
Display: Display all elements in the stack.
Exit: Terminate the program.
  
Algorithum:
Start the program.
Initialize top = NULL.
Display the menu: Push, Pop, Peek, Display and Exit.
Read the user's choice.
Push: Create a new node, enter the data, link it to the top and update top.
Pop: Check whether the stack is empty. If not, delete the top node and update top.
Peek: Display the top element of the stack.
Display: Traverse the linked list and print all elements.
Repeat the operations until the user selects Exit.
Stop the program.

Time Complexity:
Operation
Time Complexity
Push
O(1)
Pop
O(1)
Peek
O(1)
Display
O(n)
