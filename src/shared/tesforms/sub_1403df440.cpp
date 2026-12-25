// name: ReserveScrapArraySlot  // src: GUESS (confidence: low) (builds a scrap-allocator functor on stack, calls BSTArrayBase::ReserveSlot on self+0x18 with cap sel)
// Builds a BSScrapArray allocator functor on the stack and calls sub_140ce0a20 on self's array at +0x18 with cap self->[+0x10].
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapFunctor {
    void* vt;
    void* self;
};
}

extern "C" long long sub_1403df440(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapFunctor allocFunctor;  // src: GUESS (medium) // scrap allocator functor on the stack
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.self = self;
        return BSTArrayBase_AddUninitialized(&self->size,
                                             &allocFunctor,
                                             self->capacity,
                                             8);
    } catch (...) {
        throw;
    }
}
