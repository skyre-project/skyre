// name: Actor::ReserveScrapArray  // src: GUESS (confidence: low) (builds allocator functor, forwards this+0x18 array with capacity from this+0x10 to BSTArrayBase::Res)
// sub_140541470: builds a scrap-array allocator functor on the stack and forwards to sub_140ce0a20(this+0x18, &functor, this->u32[0x10], 0x14).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
namespace {
struct Functor {
    void* vt;
    void* owner;
};
}
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140541470(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    try {
        Functor allocFunctor;  // src: GUESS (medium) stack functor passed by address
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 0x14);
    } catch (...) {
        throw;
    }
}
