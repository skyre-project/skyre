// bst_array_sort_descending.h -- the quicksort of BSTArray and BSScrapArray where the items move through a call of the swap
// function. Every comparison has its own function in retail, which calls itself for the left part and loops over the right one.
// src: GUESS (confidence: high) (what the code does)
// (our file, GPL-3.0-or-later)
#pragma once

extern "C" void MemSwapViaTemp(void* left, void* right, void* temporary, unsigned int itemSize);  // 140ce0f40: swaps two items

namespace bstarray {

// Sorts items first..last (both included), the biggest key first. Array has `items` and `size`; sortLeft(first, last) is the
// function's call of itself.
template <class Array, class Item, class SortLeft>
__forceinline void QuickSortDescending(Array* array, unsigned int Item::*key, unsigned int first, unsigned int last, SortLeft sortLeft) {
    Item temporary;
    while (first < last) {
        const Item* middle = &array->items[first];
        unsigned int left = first;
        unsigned int right = last;
        while (left < right) {
            if (middle->*key > array->items[right].*key) {
                --right;
                continue;
            }
            while (left < right && middle->*key <= array->items[left].*key)
                ++left;
            if (left < right)
                MemSwapViaTemp(&array->items[left], &array->items[right], &temporary, sizeof(Item));
        }
        MemSwapViaTemp(&array->items[first], &array->items[right], &temporary, sizeof(Item));
        if (right != 0)
            sortLeft(first, right - 1);
        if (right >= array->size - 1)
            return;
        first = right + 1;
    }
}

}  // namespace bstarray
