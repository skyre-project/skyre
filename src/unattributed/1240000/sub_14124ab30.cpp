// name: BSScrapArray::Grow  // src: GUESS (confidence: medium) (builds a scrap-allocator functor from owner, forwards array at +0x18 and capacity at +0x10 with elem)
// Builds a BSScrapArrayAllocator functor on the stack and forwards a1's array (+0x18, cap +0x10) with elem size 8 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_14124ab30(clib::BSScrapArray<void>* owner /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.self = (char*)owner;
        return BSTArrayBase_AddUninitialized(&owner->size, &allocator, owner->capacity, 8u);
    } catch (...) {
        throw;
    }
}
