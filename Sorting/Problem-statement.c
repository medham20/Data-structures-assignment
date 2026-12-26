Problem 1: Write a C program to sort the given elements of an array in ascending order using the Bubble Sort technique.
The program should read the number of elements, accept array elements, compare adjacent elements, and swap them if they are in the wrong order. Finally, display the sorted array.

Algorithm :

Start.
Read the number of elements n.
Read n elements into an array.
Repeat the following steps for i = 0 to n - 2:
Compare adjacent elements.
If a[j] > a[j+1], swap the elements.
Continue until all elements are sorted.
Display the sorted array.
Stop.

Time Complexity :

Case
Time Complexity
Best Case
O(n²)
Average Case
O(n²)
Worst Case
O(n²)

Problem 2: Write a C program to sort the given elements of an array in ascending order using the Selection Sort technique.
The program should read the number of elements, accept array elements, find the smallest element from the unsorted part of the array, and swap it with the first element of the unsorted part. Repeat this process until all elements are sorted.

Algorithm :

Start.
Read the number of elements n.
Read n elements into an array.
Repeat the following steps for i = 0 to n - 2:
Assume the first unsorted element is the minimum.
Set min = i.
Compare the remaining elements with a[min].
If a smaller element is found, update min = j.
Swap a[i] with a[min].
Display the sorted array.
Stop.

Time Complexity :

Case
Time Complexity
Best Case
O(n²)
Average Case
O(n²)
Worst Case
O(n²)
