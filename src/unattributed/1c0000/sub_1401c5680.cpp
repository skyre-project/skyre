// name: BSTArray_SetAtGrow  // src: GUESS (confidence: medium) (grows array via sub_140ce0ab0 with count/cap at self+0x10/+8, then stores val at idx on success)
// sub_1401c5680: BSTArray<void*>::SetAt-style helper; grows via sub_140ce0ab0 then stores val at idx on success.
#include "types/_nested.h"
#include "types/TESWorldSpace.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

extern "C" bool sub_1401c5680(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned idx /* src: GUESS (medium) */, TESWorldSpace* val /* src: GUESS (medium) */) {
    void* allocInfo[4];  // src: GUESS (low) (passed as alloc to sub_140ce0ab0)
    try {
        allocInfo[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocInfo[1] = self;
        bool ok = BSTArrayBase_InsertUninitialized(&self->size, allocInfo, self->data, self->capacity, idx, 8);  // src: GUESS (high) (result of grow call, gates the store)
        if (ok)
            ((void**)self->data)[idx] = val;
        return ok;
    } catch (...) {
        throw;
    }
}
