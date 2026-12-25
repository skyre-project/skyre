// name: CombatNavmeshSearchT::ReserveScratchArray  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot on this+0x18 with a scrap allocator functor)
// sub_1404e9eb0: build BSScrapArrayAllocator functor on stack and call sub_140ce0a20(this+0x18, &functor, this->cap, 0x20).
#include "types/CombatNavmeshSearchT.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapFunctor {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_1404e9eb0(CombatNavmeshSearchT* self /* src: GUESS (medium) */) {
    try {
        ScrapFunctor functor;  // src: GUESS (medium) scrap allocator functor
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.owner = self;
        // size/capacity fields live at +0x18 and +0x10 of the owner
        return BSTArrayBase_AddUninitialized(&self->unk18,
                                             &functor,
                                             *(unsigned int*)&self->unk10, 0x20);
    } catch (...) {
        throw;
    }
}
