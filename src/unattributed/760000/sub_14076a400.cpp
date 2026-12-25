// name: BSTArrayBase::ReserveFromHeader  // src: GUESS (confidence: low) (masks capacity from buf[0] and forwards to ReserveSlot with an allocator functor)
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417ff7a0[];

namespace {
struct FunctorSlots {
    void* vtbl;  // src: GUESS (low) functor vtable pointer
    unsigned* owner;  // src: GUESS (low) buffer the functor refers to
};
}

extern "C" unsigned sub_14076a400(unsigned* buf /* src: GUESS (low) */) {
    FunctorSlots functor;  // src: GUESS (medium) allocator functor passed to sub_140ce0a20
    try {
        functor.vtbl = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
        functor.owner = buf;
        unsigned cap = *buf & 0x7FFFFFFFu;  // src: GUESS (medium) capacity with the top flag bit masked off
        return BSTArrayBase_AddUninitialized(buf + 0xA, &functor, cap, 0x10);
    } catch (...) {
        throw;
    }
}
