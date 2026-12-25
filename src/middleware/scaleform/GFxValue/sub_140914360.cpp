// name: QuickSort  // src: GUESS (confidence: high) (partitions with sub_140914130 and sorts both sides)
// Sorts the entries from `first` to `last`, both included. The smaller half is a recursion, the rest goes on in the loop.
#include <stddef.h>

namespace {
struct SortedArray {
    char unk00[0x10];                   // 00
    unsigned count;                     // 10
};
static_assert(offsetof(SortedArray, count) == 0x10, "layout");
}  // namespace

extern "C" unsigned ItemList_QuickSortPartition(SortedArray* array, void* compare, unsigned first, unsigned last);  // 140914130: the pivot's final place

extern "C" void sub_140914360(SortedArray* array, void* compare, unsigned first, unsigned last) {
    while (first < last) {
        const unsigned pivot = ItemList_QuickSortPartition(array, compare, first, last);
        if (pivot != 0)
            sub_140914360(array, compare, first, pivot - 1);
        if (pivot >= array->count - 1)
            break;
        first = pivot + 1;
    }
}
