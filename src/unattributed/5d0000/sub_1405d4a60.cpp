// name: BSTArray<ActiveEffect*,BSScrapArrayAllocator>::Add  // src: FO4_PDB (order: BSTArray<ActiveEffect * __ptr64,BSScrapArrayAllocator>::Add; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 94, here 99)
// sub_1405d4a60: BSTArray push-back of *a2 via sub_140ce0a20 index allocation; returns index or -1
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405d4a60_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d4a60_value {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1405d4a60_value) == 0x8, "Struct_1405d4a60_value layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1405d4a60(clib::BSTArray<void>* array /* src: GUESS (medium) */, Struct_1405d4a60_value* value /* src: GUESS (medium) */) {
    try {
        void* allocator[2];  // src: GUESS (medium)
        allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator[1] = array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, allocator, array->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            ((void**)array->data)[index] = value->unk00;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
