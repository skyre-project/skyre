// havok_sort.h -- the quicksort Havok uses for arrays (hkAlgorithm::quickSort). Every type of element has its own function in
// retail, which calls itself for the left part and loops over the right one.
// src: GUESS (confidence: high) (what the code does)
#pragma once

namespace havok {

// `sortLeft(first, last)` is the function's call of itself.
template <class T, class Less, class SortLeft>
__forceinline void QuickSort(T* items, int first, int last, Less less, SortLeft sortLeft) {
    for (;;) {
        long long left = first;
        long long right = last;
        const T middle = items[(first + last) >> 1];
        do {
            while (less(items[left], middle)) ++left;
            while (less(middle, items[right])) --right;
            if (right < left) break;
            if (right != left) {
                const T moved = items[right];
                items[right] = items[left];
                items[left] = moved;
            }
            --right;
            ++left;
        } while (left <= right);

        if (first < (int)right) sortLeft(first, (int)right);
        if ((int)left >= last) return;
        first = (int)left;
    }
}

}  // namespace havok
