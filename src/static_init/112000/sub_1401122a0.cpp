// name: BSTArray_ReserveCapacity_0x28  // src: GUESS (confidence: low) (builds allocator functor, forwards a1+8 capacity and a1+0x10 size to ReserveSlot with elem size 0x28)
// sub_1401122a0: builds a BSTArray allocator functor on the stack and forwards to sub_140ce0a20 with elem size 0x28.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401122a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401122a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401122a0_a1) == 0x18, "Struct_1401122a0_a1 layout");
}

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1401122a0(Struct_1401122a0_a1* stringArray /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = stringArray;
        return BSTArrayBase_AddUninitialized((unsigned*)&stringArray->count, (IAllocatorFunctor*)&f,
                             stringArray->capacity, 0x28);
    } catch (...) {
        throw;
    }
}
