// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (builds a scrap allocator functor and passes the array at +0x18 and capacity at +0x10 to ReserveSlot)
// sub_1404c3940: builds a BSScrapArray allocator functor on the stack and calls sub_140ce0a20(a1+0x18, &f, a1->cap, 8). (src: GUESS (low))
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapFunctor {
    void** vt;
    void* owner;
    ScrapFunctor(void* a) : vt((void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(a) {}
};
}

extern "C" unsigned sub_1404c3940(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapFunctor functor(((void*)self));  // allocator functor whose owner is the array holder (src: GUESS (low))
        return BSTArrayBase_AddUninitialized(&self->size, &functor,  // src: GUESS (low)
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
