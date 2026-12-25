// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, then stores the 8-byte value at that index)
// sub_1403cbef0: BSTArray-style push: index = alloc_slot(&arr->data_hdr, functor, arr->size, 8); if (idx != -1) arr->data[idx] = *src;
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_1403cbef0(clib::BSTArray<void>* self /* src: GUESS (high) */, u64* src /* src: GUESS (high) */) {
    unsigned index;  // src: GUESS (medium) slot returned by allocator, -1 on failure
    try {
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)self;
        index = BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);  // src: GUESS (low)
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)self))[index] = *src;
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
