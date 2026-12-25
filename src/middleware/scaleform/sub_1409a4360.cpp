// name: BSTArray<CountedValue>::QuickSort_1409a4360  // src: GUESS (confidence: high) (sub_1409a4f70 sorts its (value, count) pairs with it, by count)
// sub_1409a4360: Sorts a part of an array of (value, count) pairs by count, smallest first (quicksort with the first item as pivot).
#include "bst_array_sort_by_count.h"

extern "C" void sub_1409a4360(bstarray::CountedValues* array /* src: GUESS (high) */, void* compare /* src: GUESS (medium) (only passed on) */,
                              unsigned first /* src: GUESS (high) */, unsigned last /* src: GUESS (high) */) {
    bstarray::SortByCount(array, first, last, [=](unsigned from, unsigned to) { sub_1409a4360(array, compare, from, to); });
}
