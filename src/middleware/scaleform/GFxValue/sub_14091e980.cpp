// name: BSTArray::AddUninitialized_14091e980  // src: GUESS (confidence: medium) (makes the array's allocator functor and calls BSTArrayBase::AddUninitialized with the element size)
// sub_14091e980: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 with capacity = *a1 & 0x7FFFFFFF.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417eab50[];

struct IAllocatorFunctor;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
};
}

extern "C" unsigned sub_14091e980(unsigned* array /* src: GUESS (high) */) {
    AllocFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable;
    f.self = array;
    unsigned cap = *array & 0x7FFFFFFFu;
    try {
        return BSTArrayBase_AddUninitialized(array + 6, (IAllocatorFunctor*)&f, cap, 4);
    } catch (...) {
        throw;
    }
}
