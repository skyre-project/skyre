// name: TESFormArray::ReserveSlot  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot on self+0x18 size, self+0x10 capacity, fixed arg 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
struct IAllocatorFunctor;
namespace {
struct ScrapFunctor {
    void* vt;
    void* owner;
};
}
extern "C" unsigned sub_1401e11c0(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    try {
        ScrapFunctor functor;  // src: GUESS (medium) local functor passed to allocator
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.owner = self;
        // size field at +0x10 is the capacity, +0x18 the size slot
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
