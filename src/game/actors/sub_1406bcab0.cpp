// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, then stores the qword value at the returned index)
// sub_1406bcab0: BSTArray push-back of a qword value via sub_140ce0a20 (grow/alloc), returns index or -1. (src: GUESS (low))
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    ~AllocFunctor() {}
};
}

extern "C" unsigned __int64 sub_1406bcab0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = arr;
        // grow/alloc may reallocate; returned index is the new slot or -1
        unsigned index = BSTArrayBase_AddUninitialized((char*)arr + 0x10, &allocator,  // src: GUESS (low)
                                                       arr->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            *(unsigned long long*)(*(char**)arr + 8ULL * index) = *value;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
