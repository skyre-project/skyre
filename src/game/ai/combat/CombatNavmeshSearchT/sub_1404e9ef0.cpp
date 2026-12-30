// name: CombatNavmeshSearchT::ReserveArray  // src: GUESS (confidence: low) (builds allocator functor, masks capacity from first dword, forwards to BSTArrayBase::ReserveSlot at )
// Thunk: builds BSTArrayAllocatorFunctor {vt,a1} on stack, calls array-grow helper at a1+0x48 with cap=*a1&0x7FFFFFFF, arg=0x10.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404e9ef0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e9ef0_self {
    unsigned char _pad_0[0x48];
    unsigned int count;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e9ef0_self) == 0x4C, "Struct_1404e9ef0_self layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1418de280[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
};
}

extern "C" unsigned sub_1404e9ef0(Struct_1404e9ef0_self* self /* src: GUESS (low) (array object whose +0x48 holds the grow target) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) (stack allocator functor)
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_64_vftable;
        f.self = (unsigned*)self;
        unsigned cap = *(unsigned*)self & 0x7FFFFFFFu;  // src: GUESS (medium) (capacity masked from first dword)
        // grow the array at +0x48 through the slot helper (known name: BSTArrayBase::ReserveSlot)
        return BSTArrayBase_AddUninitialized(&self->count, &f, cap, 0x10);
    } catch (...) {
        throw;
    }
}
