// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (wraps ReserveSlot, passes self+0x18 as size, self+0x10 as capacity, element size 8)
// sub_1411ef740: builds a stack BSTArrayAllocatorFunctor over a1 and forwards to sub_140ce0a20(a1+0x18, &f, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>

struct IAllocatorFunctor;

extern "C" char vtbl_1417efb40[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapAllocFunctor {
    void* vtbl;
    void* arr;
};
}

extern "C" unsigned sub_1411ef740(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        // retail layout: {vtbl, array} pair, not a real C++ functor
        ScrapAllocFunctor allocFunctor = {vtbl_1417efb40, (char*)self};  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
