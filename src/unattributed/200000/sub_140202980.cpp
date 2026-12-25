// name: BSTArray::Grow  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with self's capacity, allocator functor built on stack, element size)
// Builds a BSTArrayAllocatorFunctor on the stack and forwards this+0x10 / this+8 / 8 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorSlot {
    void* vt;
    void* keep;
};
}

extern "C" unsigned sub_140202980(clib::BSTArray<void>* self) {
    try {
        FunctorSlot f;  // src: GUESS (low)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.keep = self;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
