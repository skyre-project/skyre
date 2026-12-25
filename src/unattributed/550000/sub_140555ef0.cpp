// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot on self+0x18 using capacity at self+0x10 and a scrap allocator funct)
// Builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on this->array (+0x18) with cap (+0x10), elem size 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct BSScrapArrayAllocator {
    void* vt;
    void* self;
};  // src: GUESS (medium) allocator functor layout
}

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" __int64 sub_140555ef0(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    try {
        BSScrapArrayAllocator allocator;  // src: GUESS (medium) allocator functor passed to sub_140ce0a20
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
