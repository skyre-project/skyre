// name: BSTArray_uint_Push  // src: GUESS (confidence: medium) (calls ReserveSlot with a grow functor, then stores the value at the returned index)
// sub_14078bb20 -- BSTArray<uint>: find slot via allocator-functor-driven grow/lookup (sub_140ce0a20), store value.
#include "array_add_item.h"

extern "C" void sub_14078bb20(clib::BSTArray<unsigned>* array, unsigned* val /* src: GUESS (medium) */) throw(...) {
    unsigned index = array_add_item::AddUninitialized(array);
    if (index != array_add_item::kNoMemory)
        array->items[index] = *val;
}
