#include <iostream>
#include <vector>
#include <algorithm> // For std::swap
//Student Name: Miguel Angel Prado
//Date: 12/05/2026
//Purpose: To implement the recursive sorting logic and the partitioning algorithm to manage data organization at scale.
//Assignment:Lab Activities: Recursion

// Function to print the vector (for testing purposes)
void printVector(const std::vector<int>& numbers) {
    for (int number : numbers) {
        std::cout << number << " ";
    }
    std::cout << std::endl;
}

/**
 * @brief Partitions a sub-array for Quick Sort.
 *        It picks a pivot (the midpoint) and rearranges the elements such that
 *        all elements less than the pivot are to its left, and all elements
 *        greater are to its right.
 *
 * @param numbers The vector of integers to be sorted.
 * @param i The starting index of the sub-array.
 * @param k The ending index of the sub-array.
 * @return The high index of the left partition.
 */
int Partition(std::vector<int>& numbers, int i, int k) {
    int midpoint = i + (k - i) / 2;
    int pivot = numbers.at(midpoint);
    int low = i;
    int high = k;
    bool swapped = false;
    while (!swapped) {
        while (numbers.at(low) < pivot) {
            ++low;
        }
        while (pivot < numbers.at(high)) {
            --high;
        }
        if (low >= high) {
            swapped = true;
        }
        else {
            int temp = numbers.at(low);
            numbers.at(low) = numbers.at(high);
            numbers.at(high) = temp;

            ++low;
            --high;
        }
    }
    return high;
    }
    // Implement the Partition function as per lab requirements.
    // Calculate the pivot as the middle element.
    // Use a while loop with low and high pointers to perform swaps.
    // Ensure the function returns the high index of the left partition.

    //YOUR CODE GOES HERE
/**
 * @brief Implements the Quick Sort algorithm recursively.
 *        It works by partitioning the array and then sorting the two
 *        resulting halves independently.
 *
 * @param numbers The vector of integers to be sorted.
 * @param i The starting index of the sub-array.
 * @param k The ending index of the sub-array.
 */
void QuickSort(std::vector<int>& numbers, int i, int k) {
    if (i >= k) {
        return;
    }
    int pivot = Partition(numbers, i, k);
    QuickSort(numbers, i, pivot);
    QuickSort(numbers, pivot + 1, k);
}

    // Implement the QuickSort function as per lab requirements.
    // Base Case: If the partition size is 1 or 0 (i >= k), return.
    // Recursive Step: Call Partition, then recursively sort the left partition (i to j)
    // and the right partition (j + 1 to k).

    //YOUR CODE GOES HERE


int main() {
    std::vector<int> numbers = {10, 7, 8, 9, 1, 5};
    std::cout << "Original array: ";
    printVector(numbers);

    // Call QuickSort
    QuickSort(numbers, 0, numbers.size() - 1);

    std::cout << "Sorted array: ";
    printVector(numbers);

    std::vector<int> numbers2 = {38, 27, 43, 3, 9, 82, 10};
    std::cout << "Original array 2: ";
    printVector(numbers2);

    // Call QuickSort
    QuickSort(numbers2, 0, numbers2.size() - 1);

    std::cout << "Sorted array 2: ";
    printVector(numbers2);

    return 0;
}
