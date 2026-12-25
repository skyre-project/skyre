// name: std::_Sort_unchecked  // src: GUESS (confidence: high) (MSVC's std::sort loop: msvc_shared_ptr_sort.h)
// sub_1412681b0: sorts the std::shared_ptr items [first, last) with a comparison object (one byte, passed by value). `ideal` limits
// how deep the quicksort may go. The heap sort's steps are inlined, apart from _Pop_heap_hole_by_index (sub_141267750).
#include "msvc_shared_ptr_sort.h"

extern "C" msvc::SharedRange* std_Partition_by_median_guess_unchecked_66490(msvc::SharedRange* result, msvc::SharedPointer* first, msvc::SharedPointer* last, msvc::SortLess less);  // 141266490: _Partition_by_median_guess_unchecked
extern "C" void std_Insertion_sort_std_shared_ptr_65b10(msvc::SharedPointer* first, msvc::SharedPointer* last, msvc::SortLess less);  // 141265b10: _Insertion_sort_unchecked
extern "C" void std_Pop_heap_hole_by_index_67750(msvc::SharedPointer* first, ptrdiff_t hole, ptrdiff_t bottom, msvc::SharedPointer* value, msvc::SortLess less);  // 141267750: _Pop_heap_hole_by_index

extern "C" void sub_1412681b0(msvc::SharedPointer* first /* src: GUESS (high) */, msvc::SharedPointer* last /* src: GUESS (high) */, ptrdiff_t ideal /* src: GUESS (high) */,
                              msvc::SortLess less /* src: GUESS (high) */) {
    static constexpr msvc::SharedSortFunctions kFunctions = {sub_1412681b0, std_Partition_by_median_guess_unchecked_66490, std_Insertion_sort_std_shared_ptr_65b10, std_Pop_heap_hole_by_index_67750};
    msvc::SortShared(first, last, ideal, less, kFunctions);
}
