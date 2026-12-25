// msvc_shared_ptr_sort.h -- std::_Sort_unchecked over std::shared_ptr items as retail has it (twice: 1412681b0, 141279630), with
// the heap sort's steps inlined apart from _Pop_heap_hole_by_index; MSVC's loop as in sub_14138f9e0: quicksort while the range has
// more than 32 items and the depth allows, then heapsort or insertion sort. The comparison object is one byte, passed by value.
// src: GUESS (confidence: high) (what the code does; the MSVC STL shapes). Our file, GPL-3.0-or-later.
#pragma once
#include "msvc_shared_ptr.h"

namespace msvc {

struct SortLess {
    unsigned char unk00;  // 00
};

// std::pair of the middle part's ends
struct SharedRange {
    SharedPointer* first;   // 00
    SharedPointer* second;  // 08
};

// The functions retail has for each comparison.
struct SharedSortFunctions {
    void (*sort)(SharedPointer* first, SharedPointer* last, ptrdiff_t ideal, SortLess less);                       // this one
    SharedRange* (*partition)(SharedRange* result, SharedPointer* first, SharedPointer* last, SortLess less);    // _Partition_by_median_guess_unchecked
    void (*insertionSort)(SharedPointer* first, SharedPointer* last, SortLess less);                               // _Insertion_sort_unchecked
    void (*popHeapHole)(SharedPointer* first, ptrdiff_t hole, ptrdiff_t bottom, SharedPointer* value, SortLess less);  // _Pop_heap_hole_by_index
};

constexpr ptrdiff_t kInsertionSortMax = 32;  // _ISORT_MAX

__forceinline void ReleaseShared(SharedPointer* item) {
    if (item->count)
        item->count->Release();
}

// shared_ptr(shared_ptr&&)
__forceinline SharedPointer TakeShared(SharedPointer* from) {
    const SharedPointer taken = *from;
    from->object = nullptr;
    from->count = nullptr;
    return taken;
}

// shared_ptr::operator=(shared_ptr&&)
__forceinline void MoveAssignShared(SharedPointer* self, SharedPointer* other) {
    SharedPointer old = *self;
    *self = TakeShared(other);
    ReleaseShared(&old);
}

// _Make_heap_unchecked
__forceinline void MakeSharedHeap(SharedPointer* first, SharedPointer* last, SortLess less, const SharedSortFunctions& functions) {
    const ptrdiff_t bottom = last - first;
    for (ptrdiff_t hole = bottom >> 1; hole > 0;) {
        --hole;
        SharedPointer value = TakeShared(&first[hole]);
        functions.popHeapHole(first, hole, bottom, &value, less);
        ReleaseShared(&value);
    }
}

// _Pop_heap_unchecked: the largest item goes to the end of the heap, which gets one shorter.
__forceinline void PopSharedHeap(SharedPointer* first, SharedPointer* last, SortLess less, const SharedSortFunctions& functions) {
    SharedPointer* const back = last - 1;
    SharedPointer value = TakeShared(back);
    MoveAssignShared(back, first);
    functions.popHeapHole(first, 0, back - first, &value, less);
    ReleaseShared(&value);
}

__forceinline void SortShared(SharedPointer* first, SharedPointer* last, ptrdiff_t ideal, SortLess less, const SharedSortFunctions& functions) {
    ptrdiff_t count;
    while ((count = last - first) > kInsertionSortMax && ideal > 0) {
        SharedRange middle;
        functions.partition(&middle, first, last, less);
        ideal = (ideal >> 1) + (ideal >> 2);  // allow 1.5 log2(N) divisions
        if (middle.first - first < last - middle.second) {
            functions.sort(first, middle.first, ideal, less);
            first = middle.second;
        } else {
            functions.sort(middle.second, last, ideal, less);
            last = middle.first;
        }
    }
    if (count > kInsertionSortMax) {
        MakeSharedHeap(first, last, less, functions);
        for (; last - first >= 2; --last)  // _Sort_heap_unchecked
            PopSharedHeap(first, last, less, functions);
    } else if (count >= 2) {
        functions.insertionSort(first, last, less);
    }
}

}  // namespace msvc
