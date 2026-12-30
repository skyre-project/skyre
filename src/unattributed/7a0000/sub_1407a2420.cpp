// name: BSTArrayBase::ReserveCurrentCapacity  // src: GUESS (confidence: low) (builds a heap-allocator functor, then calls ReserveSlot on this+0x28 with the stored capacity masked)
// sub_1407a2420: build BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<32>> on stack and call sub_140ce0a20(this+0x28, &functor, this->cap & 0x7FFFFFFF, 8)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407a2420_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a2420_self {
    unsigned char _pad_0[0x28];
    unsigned int count;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a2420_self) == 0x2C, "Struct_1407a2420_self layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417ff7a0[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ArrayAllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1407a2420(Struct_1407a2420_self* self /* src: GUESS (medium) */) {
    try {
        ArrayAllocFunctor functor;  // src: GUESS (high)
        functor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
        functor.owner = self;
        unsigned cap = *(unsigned*)self & 0x7FFFFFFFu;  // src: GUESS (medium) low 31 bits of first dword
        return BSTArrayBase_AddUninitialized(&self->count, &functor, cap, 8);
    } catch (...) {
        throw;
    }
}
