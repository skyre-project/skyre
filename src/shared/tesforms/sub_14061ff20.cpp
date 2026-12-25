// name: BSTArray_ReserveForAppend  // src: GUESS (confidence: medium) (compares size+count against capacity, grows via heap-allocator functor when exceeded)
// sub_14061ff20: BSTArray reserve-check; if (size + n > capacity) grow via heap-allocator functor.
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    ~AllocFunctor() {}
};
}

extern "C" __int64 sub_14061ff20(clib::BSTArray<void>* array /* src: GUESS (high) */, int count /* src: GUESS (medium) */) {
    unsigned capacity = array->capacity;  // src: GUESS (medium)
    unsigned required = (unsigned)count + array->size;  // src: GUESS (medium)
    s64 result;
    if (required > capacity) {
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = array;
        return BSTArrayBase_SetAllocSize(&array->size, &f, capacity, required, 8);
    }
    return result;
}
