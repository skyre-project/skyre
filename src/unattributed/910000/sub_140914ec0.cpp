// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores the 8-byte value at that index)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140914ec0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140914ec0_arr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140914ec0_arr) == 0x14, "Struct_140914ec0_arr layout");
}
// sub_140914ec0: BSTArray-style append; allocates a slot via sub_140ce0a20 (BSTArrayBase::ReserveSlot) and stores *value into it.

struct IAllocatorFunctor;
struct Arr {
    void** data;
    unsigned size;
};
struct BSTArrFunctor {
    void* vt;
    Arr* arr;
};
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140914ec0(Arr* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium)
    try {
        BSTArrFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = arr;
        // ReserveSlot returns the new slot index, or 0xFFFFFFFF on failure.
        index = BSTArrayBase_AddUninitialized(&((Struct_140914ec0_arr*)arr)->count, &functor, arr->size, 8);  // src: GUESS (low)
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)arr->data)[index] = *value;
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
