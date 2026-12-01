#include "project/sorting.h"

#include <algorithm>
#include <stdexcept>

std::vector<int> SortingAlgorithms::mergeSort(const std::vector<int> &values)
{
    std::vector<int> result = values;
    if (result.empty())
    {
        return result;
    }
    mergeSortRecursive(result, 0, result.size() - 1);
    return result;
}

std::vector<int> SortingAlgorithms::quickSort(const std::vector<int> &values)
{
    // make a copy of the input values to avoid modifying the original vector
    std::vector<int> result = values;
    // sort the copy if it is not empty
    if (!result.empty())
    {
        quickSortRecursive(result, 0, static_cast<int>(result.size() - 1));
    }
    return result;
}

bool SortingAlgorithms::isSorted(const std::vector<int> &values)
{
    for (std::size_t i = 1; i < values.size(); ++i)
    {
        if (values[i - 1] > values[i])
        {
            return false;
        }
    }
    return true;
}

void SortingAlgorithms::mergeSortRecursive(std::vector<int> &values, std::size_t left, std::size_t right)
{
    // a section of the array is already sorted if left >= right
    if (left >= right)
    {
        return;
    }
    // find the middle index of the current section
    std::size_t mid = left + (right - left) / 2;
    // recursively sort the left and right halves
    mergeSortRecursive(values, left, mid);
    // recursively sort the right half
    mergeSortRecursive(values, mid + 1, right);
    // merge the sorted halves
    merge(values, left, mid, right);
}

void SortingAlgorithms::merge(std::vector<int> &values, std::size_t left, std::size_t mid, std::size_t right)
{
    // temporary vector to hold merged elements
    std::vector<int> temp;
    std::size_t i = left;
    std::size_t j = mid + 1;
    // compare elements from both halves and merge them in sorted order
    while (i <= mid && j <= right)
    {
        if (values[i] <= values[j])
        {
            temp.push_back(values[i]);
            ++i;
        }
        else
        {
            temp.push_back(values[j]);
            ++j;
        }
    }
    // copy remaining elements from both halves to the temporary vector
    while (i <= mid)
    {
        temp.push_back(values[i]);
        ++i;
    }
    // copy remaining elements from the right half to the temporary vector
    while (j <= right)
    {
        temp.push_back(values[j]);
        ++j;
    }
    // copy merged elements from the temporary vector back to the original vector
    for (std::size_t k = 0; k < temp.size(); ++k)
    {
        values[left + k] = temp[k];
    }
}

void SortingAlgorithms::quickSortRecursive(std::vector<int> &values, int low, int high)
{
    // continue sorting if low is less than high
    if (low < high)
    {
        // partition the array and get the pivot index
        int pivotIndex = partition(values, low, high);
        // recursively sort the left half
        quickSortRecursive(values, low, pivotIndex - 1);
        // recursively sort the right half
        quickSortRecursive(values, pivotIndex + 1, high);
    }
}

int SortingAlgorithms::partition(std::vector<int> &values, int low, int high)
{
    // select the last element as the pivot
    int pivot = values[high];
    // initialize the index of the smaller element
    int i = low - 1;
    // move elements less than or equal to the pivot to the left
    for (int j = low; j < high; ++j)
    {
        if (values[j] <= pivot)
        {
            ++i;
            std::swap(values[i], values[j]);
        }
    }
    // place the pivot element in its correct position
    std::swap(values[i + 1], values[high]);
    // return the index of the pivot element
    return i + 1;
}
