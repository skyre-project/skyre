// name: BSTArray_Append  // src: GUESS (confidence: medium) (grows array via ReserveSlot with allocator functor, stores 8-byte value at returned index)
// Array append: grow via sub_140ce0a20 with a heap allocator functor, then store *value at the returned slot.
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1401b4780(clib::BSTArray<void>* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    struct Fn {
        void* vt;
        char* self;
    } f;  // src: GUESS (medium) (allocator functor passed to ReserveSlot)
    unsigned idx;  // src: GUESS (high) (index returned by ReserveSlot, ~0 on failure)
    try {
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)arr;
        idx = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
        if (idx != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)arr))[idx] = *value;
    } catch (...) {
        throw;
    }
    return idx;
}
