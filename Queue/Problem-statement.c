problem 1:
Write a C program to implement a Simple Queue using an Array and perform the following operations:
Enqueue – Insert an element into the queue.
Dequeue – Delete an element from the queue.
Display – Display all elements in the queue.
Exit – Terminate the program.

Algorithm :

Step 1: Start.

Step 2: Initialize front = -1 and rear = -1.

Step 3: Display the menu:
Enqueue
Dequeue
Display
Exit

Step 4: Read the user's choice.

Step 5: Perform the following operations:
- Enqueue:
Check whether rear == SIZE - 1.
If true, print Queue Overflow.
Otherwise, read an element and insert it at the rear.
- Dequeue:
Check whether the queue is empty.
If true, print Queue Underflow.
Otherwise, delete the front element and increment front.
- Display:
If the queue is empty, print Queue is Empty.
Otherwise, display all elements from front to rear.

Step 6: Repeat the menu until the user selects Exit.

Step 7: Stop.
  
Time Complexity :
Operation
Time Complexity
Enqueue
O(1)

Dequeue
O(1)

Display
O(n)

Problem 2:
Write a C program to implement a Circular Queue using an Array and perform the following operations:
Enqueue: Insert an element into the circular queue.
Dequeue: Delete an element from the circular queue.
Display: Display all the elements present in the circular queue.
Exit: Terminate the program.
  
Algorithm :
Step 1: Start.

Step 2: Initialize front = -1 and rear = -1.

Step 3: Display the menu:
Enqueue
Dequeue
Display
Exit

Step 4: Read the user's choice.

Step 5: Perform the selected operation.
Enqueue Operation:
Check whether (rear + 1) % SIZE == front.
If true, print Queue Overflow.
Otherwise, check whether the queue is empty.
If empty, set front = 0.
Update rear = (rear + 1) % SIZE.
Insert the element at queue[rear].
Dequeue Operation:
Check whether front == -1.
If true, print Queue Underflow.
Otherwise, delete the element at the front.
If front == rear, set both to -1.
Otherwise, update front = (front + 1) % SIZE.
Display Operation:
Check whether the queue is empty.
If empty, print Queue is Empty.
  
Otherwise, display elements from front to rear using circular traversal.

Step 6: Repeat the menu until the user selects Exit.

Step 7: Stop.
  
Time Complexity :
Operation
Time Complexity
Enqueue
O(1)

Dequeue
O(1)

Display
O(n)
