 Problem 1: Write a C program to search for a given element in an array using the Linear Search technique.
The program should read the number of elements, accept array elements, and search for a particular element. If the element is found, display its position; otherwise, display "Element not found".

2.Algorithm :

Start.
Read the number of elements n.
Read n elements into an array.
Read the element to be searched (key).
Initialize i = 0.
Compare the key with each array element.
If a[i] == key, display the position and stop searching.
Otherwise, increment i and continue until all elements are checked.
If the element is not found, display "Element not found".
Stop.

Time Complexity :
Case
Time Complexity
Best Case
O(1)
Average Case
O(n)
Worst Case
O(n)

Problem 2: Write a C program to search for a given element in an array using the Binary Search technique.
The program should read the number of elements, accept array elements in sorted order, and search for a particular element. If the element is found, display its position; otherwise, display "Element not found".

2. Algorithm :
Start.
Read the number of elements n.
Read n elements in ascending order into an array.
Read the element to be searched (key).
Initialize:
low = 0
high = n - 1
Repeat while low <= high:
Calculate mid = (low + high) / 2.
If a[mid] == key, display the position and stop.
If key < a[mid], set high = mid - 1.
Otherwise, set low = mid + 1.
If the element is not found, display "Element not found".
Stop.

Working of Binary Search :
Example: Search for 40 in the array.
10  20  30  40  50
First, middle element = 30.
Since 40 is greater than 30, search the right half.
Next, middle element = 40.
Element found at position 4.

Time Complexity :
Case
Time Complexity
Best Case
O(1)
Average Case
O(log n)
Worst Case
O(log n)
