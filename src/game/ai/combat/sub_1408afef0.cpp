// name: BSTArray<Actor*,BSTSmallArrayHeapAllocator<1024>>::AddUninitialized  // src: FO4_PDB (order: BSTArray<Actor * __ptr64,BSTSmallArrayHeapAllocator<1024> >::AddUninitialized; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 57, here 67)
// sub_1408afef0: stack-build BSTArrayAllocatorFunctor{vt, a1}; call sub_140ce0a20(a1+0x408, &f, *a1&0x7FFFFFFF, 8).
#include "global_names.h"  // global names

namespace {
// Struct_1408afef0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408afef0_self {
    unsigned char _pad_0[0x408];
    unsigned int count;  // 408  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408afef0_self) == 0x40C, "Struct_1408afef0_self layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417f8c68[];

namespace {
struct ArrAllocFunctor {
    void* vt;
    unsigned* owner;
};
}

extern "C" unsigned sub_1408afef0(Struct_1408afef0_self* self /* src: GUESS (low) */) {
    try {
        // Stack-built allocator that points back at the owning object.
        ArrAllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_1024_vftable;
        allocator.owner = (unsigned*)self;
        // Low 31 bits of the first dword hold the capacity.
        unsigned cap = *(unsigned*)self & 0x7FFFFFFFu;  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->count, &allocator, cap, 8);
    } catch (...) {
        throw;
    }
}
