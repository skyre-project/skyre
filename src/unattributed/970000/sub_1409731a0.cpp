// name: BSTArray::PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot with element size 8, stores the 8-byte value there, returns the inde)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFn {
    void* vt;  // src: GUESS (low)
    char* self;  // src: GUESS (low)
    ~AllocFn() {}
};
}

// Allocator-functor lookup: find slot index via sub_140ce0a20 and store *value into it.
extern "C" __int64 sub_1409731a0(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned slot;  // src: GUESS (medium)
    try {
        AllocFn f;  // src: GUESS (low)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)array;
        slot = BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
        if (slot != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[slot] = *value;
    } catch (...) {
        throw;
    }
    return slot;
}
