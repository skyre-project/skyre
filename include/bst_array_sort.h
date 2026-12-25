// bst_array_sort.h -- the quicksort of BSTArray. Every comparison has its own function in retail, which calls itself for the left part and
// loops over the right one.
// src: GUESS (confidence: high) (what the code does)
#pragma once

namespace bstarray {

template <class T> struct SortedArray {  // BSTArray<T>
    T* items;           // 00
    unsigned capacity;  // 08
    unsigned pad0C;     // 0C
    unsigned size;      // 10
};

// compare(&a, &b) is above 0 if a belongs behind b; sortLeft(first, last) is the function's call of itself.
template <class T, class Compare, class SortLeft>
__forceinline void QuickSort(SortedArray<T>* array, unsigned first, unsigned last, Compare compare, SortLeft sortLeft) {
    const auto swap = [=](unsigned a, unsigned b) {
        T* items = array->items;
        const T moved = items[a];
        items[a] = items[b];
        items[b] = moved;
    };
    while (first < last) {
        const T* middle = &array->items[first];
        unsigned left = first;
        unsigned right = last;
        while (left < right) {
            if (compare(&array->items[right], middle) > 0) {
                --right;
                continue;
            }
            while (left < right && compare(&array->items[left], middle) <= 0)
                ++left;
            if (left < right)
                swap(left, right);
        }
        swap(first, right);
        if (right != 0)
            sortLeft(first, right - 1);
        if (right >= array->size - 1)
            return;
        first = right + 1;
    }
}

}  // namespace bstarray
