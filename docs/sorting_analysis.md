# Sorting Algorithms Laboratory

## Objective
This lab focuses on two classic divide-and-conquer sorting strategies: Merge Sort and Quick Sort. Both algorithms sort a vector of integers in ascending order, but they use different approaches to divide and organize the data.

Merge Sort divides the vector into smaller sections, sorts each section recursively, and then combines the sorted sections. Quick Sort selects a pivot, partitions the vector around that pivot, and recursively sorts the sections on either side.

Both algorithms return a sorted copy of the original vector without changing the input. I also implemented an isSorted() function to check whether a vector is sorted in ascending order.

## Required tasks

- `mergeSort(values)`: Creates a copy of the input vector and sorts it using recursive Merge Sort.
- `quickSort(values)`: Creates a copy of the input vector and sorts it using recursive Quick Sort.
- merge(): Combines two sorted sections into one sorted section using a temporary vector.
- partition(): Selects the last element as the pivot and rearranges the elements so that values less than or equal to the pivot come before it.
- isSorted(): Checks whether the elements in a vector are in ascending order.


## Analysis expectations

- the runtime complexity of merge sort in best, average, and worst cases
Merge Sort has O(n log n) time complexity in the best, average, and worst cases. It repeatedly divides the input into smaller halves until each section contains one element. It then merges the sections back together in sorted order. The algorithm performs approximately log n levels of division, and merging all elements at each level takes O(n) time. Therefore, its overall time complexity is O(n log n), regardless of the original input order.

- the runtime complexity of quick sort in best, average, and worst cases
Quick Sort has different time complexities depending on how balanced the partitions are.
    - Best case: O(n log n), when the pivot divides the elements into approximately equal sections.
    - Average case: O(n log n), when the partitions are reasonably balanced.
    - Worst case: O(n²), when the pivot repeatedly creates very unbalanced partitions, such as when one side contains almost all the elements.
In my implementation, the last element is always selected as the pivot. This can cause poor performance when the input is already sorted or reverse sorted because the partitions can become very unbalanced.

- why merge sort is stable and quick sort is often faster in practice on average
Merge Sort is stable because it preserves the original relative order of equal elements. In my implementation, the merge function uses <= when comparing elements. This means that when two elements are equal, the element from the left section is placed first. Quick Sort is generally not stable because its partitioning process can move equal elements into different positions. However, Quick Sort is often faster in practice on average because it works directly within the vector being sorted, has relatively low additional memory overhead, and often benefits from efficient memory access.

- space complexity differences between the two algorithms
Merge Sort requires O(n) additional space because it creates a temporary vector during the merging process. It also uses O(log n) recursion stack space. Its overall auxiliary space complexity is O(n).
Quick Sort performs partitioning within the vector being sorted, so it does not require a separate temporary vector for rearranging elements. However, it uses recursion stack space. Its average auxiliary space complexity is O(log n), while its worst-case auxiliary space complexity is O(n) when partitions become highly unbalanced.
Both public sorting functions create a copy of the original input vector, which also requires O(n) additional storage.

- the effect of pivot selection on quick sort performance
Pivot selection has a major effect on Quick Sort performance. A good pivot divides the elements into two relatively equal sections, allowing the algorithm to maintain O(n log n) average performance.
A poor pivot creates unbalanced sections and can increase the running time to O(n²). Since my implementation always selects the last element as the pivot, already sorted and reverse-sorted inputs can produce poor partitions. Choosing a different pivot strategy, such as a middle element or randomized pivot, can help reduce the likelihood of this problem.

- when each algorithm is preferable for different input distributions
Merge Sort is preferable when consistent performance is important, especially for large input sizes or when stable sorting is required. It maintains O(n log n) time complexity even when the input is already sorted or reverse sorted.
Quick Sort is often preferable when average-case speed and lower auxiliary memory usage are important. It performs well when the pivot divides the elements into reasonably balanced sections. However, its performance can decrease significantly with poor pivot selection.

## Important comparison points

- recursive structure and recursion depth
Both algorithms use recursion, but they divide the problem differently. Merge Sort divides the vector into two smaller sections until each section contains one element. It then combines the sections in sorted order. Its recursion depth is O(log n) because the input is divided approximately in half at each level. Quick Sort selects a pivot and partitions the vector into smaller sections. It then recursively sorts the sections before and after the pivot. Its recursion depth is O(log n) on average when partitions are balanced, but can reach O(n) in the worst case.

- whether the algorithm is in-place or requires auxiliary storage
Merge Sort is not in-place in my implementation because it uses a temporary vector to combine sorted sections. It requires O(n) auxiliary space. Quick Sort performs its partitioning within the vector being sorted, so its partitioning process is in-place. However, it still requires recursion stack space. Both public functions also create a copy of the original input vector before sorting, so the original input remains unchanged.

- worst-case behavior on already sorted or reverse-sorted inputs
Merge Sort maintains O(n log n) time complexity for already sorted and reverse-sorted inputs because it continues dividing and merging the elements in the same way. Quick Sort can reach O(n²) time complexity with these input distributions when using the last element as the pivot. For an already sorted or reverse-sorted vector, the pivot can repeatedly produce one large partition and one very small partition.

- the role of partitioning in quick sort
Partitioning is an important part of Quick Sort because it places the selected pivot into its correct sorted position. In my implementation, the last element is selected as the pivot. The algorithm moves values less than or equal to the pivot before it and places larger values after it. After partitioning, the pivot does not need to be moved again. Quick Sort then recursively sorts the sections on both sides of the pivot.

- how merge sort handles duplicates and large input sizes efficiently
Merge Sort handles duplicate values correctly because it compares elements during the merging process and places them in sorted order. Using <= also helps preserve stability by keeping equal elements from the left section before equal elements from the right section. Merge Sort is efficient for large input sizes because its time complexity remains O(n log n) regardless of the original arrangement of the elements. Although it requires additional memory for merging, its predictable performance makes it useful when working with large collections of data.
