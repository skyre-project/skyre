// name: BSTArray::Reserve  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with a 16-byte element allocator functor and capacity masked from *s)
// sub_140527ca0: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 (array grow/reserve, elem size 16).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140527ca0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140527ca0_self {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140527ca0_self) == 0x1C, "Struct_140527ca0_self layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417eab50[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140527ca0(Struct_140527ca0_self* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (low) (stack allocator functor passed to ReserveSlot)
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable;
        f.self = (unsigned int*)self;
        return BSTArrayBase_AddUninitialized(&self->count, &f, *(unsigned int*)self & 0x7FFFFFFFu, 0x10);
    } catch (...) {
        throw;
    }
}
