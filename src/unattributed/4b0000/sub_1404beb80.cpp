// name: BSTArray_ReserveForAppend  // src: GUESS (confidence: medium) (compares size+extra against capacity, grows array via callee sub_140ce0c10 when exceeded)
#include "bst_array_reserve.h"

extern "C" void sub_1404beb80(bst_array::HeapArray<bst_array::Item<12>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
