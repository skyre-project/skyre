// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (builds a scrap-allocator functor on the stack and forwards self+0x10 capacity and self+0x18 size to )
// sub_14094cba0: builds a BSScrapArrayAllocator functor on the stack (EH-framed) and forwards to sub_140ce0a20 with cap from a1+0x10 and size at a1+0x18.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Frame {
    void* pad;
    void* vt;
    void* owner;
    ~Frame() {}
};
}

extern "C" unsigned sub_14094cba0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    Frame allocator;  // src: GUESS (medium) functor object placed on the stack
    allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocator.owner = self;
    return BSTArrayBase_AddUninitialized(&self->size,
                                         &allocator.vt,
                                         self->capacity, 8);
}
