// name: BSTArray_PushBackPointer  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores *item at data[index], returns index or -1)
// sub_140769710: BSTArray push-back of *a2 via sub_140ce0a20 (heap allocator functor); returns slot index or -1. (src: GUESS (low))
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140769710_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140769710_item {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140769710_item) == 0x8, "Struct_140769710_item layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140769710(clib::BSTArray<void>* array /* src: GUESS (high) */, Struct_140769710_item* item /* src: GUESS (high) */) {
    try {
        void* allocCtx[4];  // src: GUESS (medium) allocator functor state
        allocCtx[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocCtx[1] = array;
        // index of new slot, or 0xFFFFFFFF on failure
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, allocCtx,  // src: GUESS (low)
                                                       array->capacity, 8);
        if (index != 0xFFFFFFFF)
            ((void**)array->data)[index] = item->unk00;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
