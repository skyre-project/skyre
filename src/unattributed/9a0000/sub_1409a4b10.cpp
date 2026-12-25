// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores the 8-byte value at that index)
// sub_1409a4b10: BSTArray-style insert of *a2 at index returned by sub_140ce0a20 (skipped if -1). (src: GUESS (low))
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    clib::BSTArray<void>* self;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1409a4b10(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);  // src: GUESS (medium)
        // index == -1 means no slot was found; nothing is stored in that case
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[index] = *value;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
