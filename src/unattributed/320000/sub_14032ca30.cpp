// name: BSTArrayBase::ReallocateToCurrentCapacity  // src: GUESS (confidence: low) (masks the header's low 31 bits as capacity and passes it straight to ReserveSlot with an allocator f)
// sub_14032ca30: BSTArrayAllocatorFunctor on stack (EH frame), mask *a1 to capacity, call sub_140ce0a20(a1+4, &f, cap, 4).
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_141835d38[];

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
    AllocFunctor(unsigned* arr /* src: GUESS (medium) */) : vt(BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_8_vftable), self(arr) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14032ca30(unsigned* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f(arr);  // src: GUESS (medium) allocator functor on stack
        unsigned cap = *arr & 0x7FFFFFFFu;  // src: GUESS (high) high bit is a flag, low 31 bits are capacity
        return BSTArrayBase_AddUninitialized(arr + 4, &f, cap, 4);
    } catch (...) {
        throw;
    }
}
