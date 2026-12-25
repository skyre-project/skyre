// name: BSResourceArray::ReserveStorage  // src: GUESS (confidence: medium) (builds an allocator functor, masks the count with 0x7FFFFFFF, and forwards to BSTArrayBase::ReserveS)
// Builds a BSTArrayAllocatorFunctor on the stack and calls the array-reserve helper with a1+0x28, cap=*a1&0x7FFFFFFF, arg=0x10.
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417ff7a0[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ArrayAllocFunctor {
    void* vt;
    unsigned* self;
};
}

extern "C" unsigned sub_14020b830(unsigned* array /* src: GUESS (medium) */) {
    try {
        ArrayAllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
        allocator.self = array;
        unsigned capacity = *array & 0x7FFFFFFFu;  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(array + 0xA, &allocator, capacity, 0x10);
    } catch (...) {
        throw;
    }
}
