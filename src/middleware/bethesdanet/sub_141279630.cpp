// name: std::_Sort_unchecked  // src: GUESS (confidence: high) (MSVC's std::sort loop: msvc_shared_ptr_sort.h)
// sub_141279630: sorts the std::shared_ptr items [first, last) with a comparison object (one byte, passed by value). `ideal` limits
// how deep the quicksort may go. The heap sort's steps are inlined, apart from _Pop_heap_hole_by_index (sub_1412791a0).
#include "msvc_shared_ptr_sort.h"

extern "C" msvc::SharedRange* std_Partition_by_median_guess_unchecked_78840(msvc::SharedRange* result, msvc::SharedPointer* first, msvc::SharedPointer* last, msvc::SortLess less);  // 141278840: _Partition_by_median_guess_unchecked
extern "C" void std_Insertion_sort_std_shared_ptr_78380(msvc::SharedPointer* first, msvc::SharedPointer* last, msvc::SortLess less);  // 141278380: _Insertion_sort_unchecked
extern "C" void std_Adjust_heap_std_shared_ptr_791a0(msvc::SharedPointer* first, ptrdiff_t hole, ptrdiff_t bottom, msvc::SharedPointer* value, msvc::SortLess less);  // 1412791a0: _Pop_heap_hole_by_index

extern "C" void sub_141279630(msvc::SharedPointer* first /* src: GUESS (high) */, msvc::SharedPointer* last /* src: GUESS (high) */, ptrdiff_t ideal /* src: GUESS (high) */,
                              msvc::SortLess less /* src: GUESS (high) */) {
    static constexpr msvc::SharedSortFunctions kFunctions = {sub_141279630, std_Partition_by_median_guess_unchecked_78840, std_Insertion_sort_std_shared_ptr_78380, std_Adjust_heap_std_shared_ptr_791a0};
    msvc::SortShared(first, last, ideal, less, kFunctions);
}
