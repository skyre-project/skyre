// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with the scrap allocator functor, element size 12, capacity from sel)
// sub_1406e49a0: build BSScrapArrayAllocator functor {vt, a1} on stack and forward to sub_140ce0a20(a1+0x18, &f, a1->+0x10, 12).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapAllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_1406e49a0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    ScrapAllocFunctor functor;  // src: GUESS (medium) stack functor passed by address
    try {
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 12);
    } catch (...) {
        throw;
    }
}
