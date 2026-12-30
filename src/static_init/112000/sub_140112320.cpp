// name: BSTArrayBase::ReserveWithAllocator  // src: GUESS (confidence: low) (builds a local allocator functor, forwards a1+0x10 array and a1+0x8 capacity to ReserveSlot)
// sub_140112320: build stack BSTArray allocator functor {vt, a1} and forward to sub_140ce0a20(a1+0x10, &f, [a1+8], 8) under an EH frame.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140112320_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140112320_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;                 // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140112320_a1) == 0x14, "Struct_140112320_a1 layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctorHome {
    void* vt;
    __int64 owner;
    ~AllocFunctorHome() {}
};
}

extern "C" __int64 sub_140112320(Struct_140112320_a1* handleArray /* src: GUESS (low) */) {
    try {
        AllocFunctorHome f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (__int64)handleArray;
        return BSTArrayBase_AddUninitialized((unsigned*)&handleArray->count, (IAllocatorFunctor*)&f, handleArray->capacity, 8);
    } catch (...) {
        throw;
    }
}
