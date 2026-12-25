// name: BSTArray::EnsureCapacity  // src: GUESS (confidence: medium) (builds an allocator functor, masks capacity from array[0] low 31 bits, forwards to BSTArrayBase::Res)
// sub_1406e2950: BSTArray ensure-capacity wrapper; builds BSTArrayAllocatorFunctor on stack, cap = a1[0] & 0x7FFFFFFF, arg 8.
#include "global_names.h"  // global names
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_141835d38[];

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* arr;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1406e2950(unsigned int* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) allocator functor on stack
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_8_vftable;
        f.arr = array;
        unsigned cap = array[0] & 0x7FFFFFFFu;  // src: GUESS (high) low 31 bits are the capacity, high bit is a flag
        return BSTArrayBase_AddUninitialized(array + 4, &f, cap, 8);
    } catch (...) {
        throw;
    }
}
