// name: BSTArray_GrowIfNeeded  // src: GUESS (confidence: medium) (compares count+size against capacity, then calls the heap-allocator grow routine with a functor)
// BSTArray grow-if-needed: if (count + n > capacity) build heap-allocator functor and call sub_140ce0c10.
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

extern "C" __int64 sub_14020a550(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    unsigned cap;  // src: GUESS (medium)
    unsigned needed;  // src: GUESS (medium)
    s64 ret;  // src: GUESS (low)
    struct F {
        void* vt;
        void* self;
    } allocFunctor;  // src: GUESS (medium)
    cap = arr->capacity;
    needed = count + arr->size;
    if (needed > cap) {
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = arr;
        return BSTArrayBase_SetAllocSize((char*)arr + 0x10, &allocFunctor, cap, needed, 8);
    }
    return ret;  // src: GUESS (low)
}
