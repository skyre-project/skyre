// name: BSTArray::GrowIfNeeded  // src: GUESS (confidence: medium) (compares size+count against capacity, then calls the reallocating grow routine with a heap allocator)
// sub_14048caf0: BSTArray grow-if-needed check (count+a2 > capacity -> sub_140ce0c10 with heap allocator functor)
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    void* pad[2];
};
}
extern "C" __int64 sub_14048caf0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned capacity;  // src: GUESS (medium)
    unsigned required;  // src: GUESS (medium)
    s64 ret;  // src: GUESS (low)
    capacity = arr->capacity;
    required = count + arr->size;
    // only reallocate when the requested total exceeds the current capacity
    if (required > capacity) {
        try {
            AllocFunctor f;
            f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            f.self = arr;
            return BSTArrayBase_SetAllocSize((unsigned*)((__int64)arr + 0x10), &f, capacity, required, 8);
        } catch (...) {
            throw;
        }
    }
    return ret;  // src: GUESS (low)
}
