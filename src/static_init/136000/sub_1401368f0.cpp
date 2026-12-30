// name: BSTArray_InitWithCapacity  // src: GUESS (confidence: medium) (builds allocator functor on stack, calls ReserveSlot with this+0x10 and cap at this+8)
// BSTArray-style init thunk: forwards (this+0x10, allocator functor on stack, this->cap, 8) to sub_140ce0a20.
#include "global_names.h"  // global names

namespace {
// Struct_1401368f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401368f0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;                 // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401368f0_a1) == 0x14, "Struct_1401368f0_a1 layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1401368f0(Struct_1401368f0_a1* entryArray /* src: GUESS (medium) */) {
    struct Functor { void* vt; void* owner; };
    try {
        Functor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = entryArray;
        return BSTArrayBase_AddUninitialized((unsigned*)&entryArray->count, (IAllocatorFunctor*)&f,
                             entryArray->capacity, 8);
    } catch (...) {
        throw;
    }
}
