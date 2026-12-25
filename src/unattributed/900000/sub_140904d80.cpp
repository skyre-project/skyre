// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores the 8-byte value at data[slot], returns the index)
// sub_140904d80: BSTArray-style append; allocates a slot via sub_140ce0a20 and stores *value into data[slot].
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    AllocFunctor(void* s) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), self(s) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140904d80(clib::BSTArray<void>* arr /* src: GUESS (high) */, u64* value /* src: GUESS (medium) */) {
    unsigned slot;  // src: GUESS (medium) index returned by the allocator, ~0 on failure
    try {
        AllocFunctor f((char*)arr);  // src: GUESS (low)
        slot = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    if (slot != 0xFFFFFFFFu)
        ((unsigned long long*)(*(char**)arr))[slot] = *value;
    return slot;  // src: GUESS (low)
}
