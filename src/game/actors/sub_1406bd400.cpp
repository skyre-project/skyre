// name: Actor::ReserveArrayCapacity  // src: GUESS (confidence: low) (builds scrap allocator, calls BSTArrayBase::ReserveSlot on this+0x18 with capacity from this+0x10)
// sub_1406bd400: builds a BSScrapArrayAllocator functor (vtable + owner=this) on the stack and calls sub_140ce0a20(this+0x18, &f, this->+0x10, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapFunctor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_1406bd400(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
