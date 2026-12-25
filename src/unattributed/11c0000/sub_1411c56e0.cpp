// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds scrap allocator functor from a1, passes a1+0x18 size and a1+0x10 capacity to ReserveSlot with)
// sub_1411c56e0: build BSScrapArrayAllocator functor on stack and call sub_140ce0a20(a1+0x18, &f, a1->cap, 0x30)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorFrame {
    void* vt;
    void* owner;
    char pad[0x10];
    AllocFunctorFrame(void* o) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
};
}

extern "C" unsigned sub_1411c56e0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorFrame allocFunctor(((void*)self));  // src: GUESS (low)
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,
                                             self->capacity, 0x30);
    } catch (...) {
        throw;
    }
}
