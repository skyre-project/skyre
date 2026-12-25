// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps ReserveSlot on arr+0x10 using arr capacity at +8 and a stack allocator functor)
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
// sub_140ce0a20 is BSTArrayBase::ReserveSlot (comment use only).
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    __int64 self;
};
}

// Calls sub_140ce0a20 with arr+0x10, a stack allocator functor, and the array capacity at arr+8.
extern "C" unsigned sub_140822be0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = (__int64)arr;
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)arr + 0x10), &allocFunctor,
                                             arr->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
