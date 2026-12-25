// name: BSTArray::SetAt  // src: GUESS (confidence: medium) (grows array via allocator functor, then stores *val at data[idx] on success)
// BSTArray<T*>::SetAt-style store: grow via heap-allocator functor, then data[idx] = *val on success.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

extern "C" bool sub_1403afd90(clib::BSTArray<void>* self, unsigned idx /* src: GUESS (medium) array index */, u64* val /* src: GUESS (medium) value to store */) {
    void* allocArgs[4];  // src: GUESS (medium) allocator functor args: vtable ptr, owner
    bool ok;  // src: GUESS (medium) grow-and-reserve result
    allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocArgs[1] = self;
    try {
        ok = BSTArrayBase_InsertUninitialized(&self->size, allocArgs, self->data, self->capacity, idx, 8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    if (ok)
        ((unsigned long long*)self->data)[idx] = *val;
    return ok;  // src: GUESS (low)
}
