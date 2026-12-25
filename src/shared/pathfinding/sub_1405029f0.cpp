// name: ReserveScrapArraySlot  // src: GUESS (confidence: low) (builds scrap-allocator functor, forwards to BSTArrayBase::ReserveSlot with element size 0x30)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
namespace {
struct ScrapFunctor {
    void* vt;
    void* owner;
};
}
// Forwards array-init call with scrap-allocator functor (FUN_1405029f0)
extern "C" unsigned sub_1405029f0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapFunctor f;  // src: GUESS (low) (stack functor passed by address to ReserveSlot)
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = self;
        // size slot at +0x18, capacity at +0x10
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x30);
    } catch (...) {
        throw;
    }
}
