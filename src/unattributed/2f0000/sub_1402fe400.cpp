// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with a local allocator functor over self's cap +0x10 and data +0x18;)
// sub_1402fe400: init scrap-array allocator functor from this and call sub_140ce0a20 (cap at +0x10, arg 0x118, data at +0x18).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
};
}
extern "C" unsigned sub_1402fe400(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium) local allocator functor
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 0x118);
    } catch (...) {
        throw;
    }
}
