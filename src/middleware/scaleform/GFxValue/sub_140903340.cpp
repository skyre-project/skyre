// name: ItemList::SortItems_140903340  // src: GUESS (confidence: low) (a quicksort of an array of pointers; the comparison is 1409400d0)
// Sorts a part of the list, both ends included.
#include "bst_array_sort.h"

struct SortOrder;

namespace {
using Items = bstarray::SortedArray<void*>;
}

extern "C" int ItemList_CompareItems(const SortOrder* order, void* const* left, void* const* right);  // 1409400d0

extern "C" void sub_140903340(Items* items, const SortOrder* order, unsigned first, unsigned last) {
    bstarray::QuickSort(
        items, first, last, [=](void* const* left, void* const* right) { return ItemList_CompareItems(order, left, right); },
        [=](unsigned from, unsigned to) { sub_140903340(items, order, from, to); });
}
