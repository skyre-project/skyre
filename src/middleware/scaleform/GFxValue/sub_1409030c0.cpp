// name: ItemList::SortItemsByValue  // src: GUESS (confidence: medium) (quick sort comparing the number at +0x30; the gift menu fills it with the item value first)
// Sorts a part of the list, both ends included.
#include "bst_array_sort.h"

struct SortOrder;

namespace {
using Items = bstarray::SortedArray<void*>;
}

extern "C" int ItemList_CompareByField30(const SortOrder* order, void* const* left, void* const* right);  // 140940200

extern "C" void sub_1409030c0(Items* items, const SortOrder* order, unsigned first, unsigned last) {
    bstarray::QuickSort(
        items, first, last, [=](void* const* left, void* const* right) { return ItemList_CompareByField30(order, left, right); },
        [=](unsigned from, unsigned to) { sub_1409030c0(items, order, from, to); });
}
