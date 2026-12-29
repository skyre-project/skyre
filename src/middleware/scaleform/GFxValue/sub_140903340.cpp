// name: ItemList::SortItemsByName  // src: GUESS (confidence: medium) (quick sort whose comparison is the item name, then form id and address)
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
