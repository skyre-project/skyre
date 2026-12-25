// bst_array_sort_large.h -- the quicksort of BSTArray (bst_array_sort.h) for items that are too large to swap by value: retail
// swaps their bytes with a function and a scratch buffer.
// src: GUESS (confidence: high) (what the code does)
// (our file, GPL-3.0-or-later)
#pragma once
#include "bst_array_sort.h"

extern "C" void MemSwapViaTemp(void* a, void* b, void* scratch, unsigned int size);  // 140ce0f40: swaps the bytes of a and b

namespace bstarray {

// compare(a, b) is above 0 if a belongs behind b; sortLeft(first, last) is the function's call of itself.
template <class T, class Compare, class SortLeft>
__forceinline void QuickSortLarge(SortedArray<T>* array, unsigned first, unsigned last, Compare compare, SortLeft sortLeft) {
    const auto swap = [=](unsigned a, unsigned b) {
        char scratch[sizeof(T)];
        MemSwapViaTemp(&array->items[a], &array->items[b], scratch, sizeof(T));
    };
    while (first < last) {
        unsigned left = first;
        unsigned right = last;
        while (left < right) {
            if (compare(array->items[right], array->items[first]) > 0) {
                --right;
                continue;
            }
            while (left < right && compare(array->items[left], array->items[first]) <= 0)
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
