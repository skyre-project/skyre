// name: BSTArray::PushBack  // src: GUESS (confidence: medium) (grows array via ReserveSlot, stores value at data[index], returns index or -1; caller is AddFormToDa)
// sub_1401c73b0 -- BSTArray<T*>::push_back-style add: grow via sub_140ce0a20(arr+0x10, allocator functor, size(+8), 8); on success
// store *val into data[index] (data pointer at +0). Returns the index or 0xFFFFFFFF.
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20

extern "C" unsigned sub_1401c73b0(clib::BSTArray<void>* self, u64* val /* src: GUESS (medium) */) {
    void* functor[2];  // src: GUESS (medium) allocator callback: vtable + owner array
    functor[0] = vtbl_1417e16e8;
    functor[1] = self;
    unsigned index;  // src: GUESS (medium) slot returned by the grow call
    try {
        index = BSTArrayBase_AddUninitialized(&self->size, functor, self->capacity, 8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    // 0xFFFFFFFF signals that the grow/allocation failed; nothing is stored then.
    if (index != 0xFFFFFFFFu) ((unsigned long long*)(*(char**)self))[index] = *val;
    return index;  // src: GUESS (low)
}
