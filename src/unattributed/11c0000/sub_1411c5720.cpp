// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds BSScrapArrayAllocator functor and forwards to BSTArrayBase::ReserveSlot using self+0x10 capac)
// sub_1411c5720: build BSScrapArrayAllocator functor on stack and call sub_140ce0a20(&this->+0x18, &functor, this->+0x10, 0x90)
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
    void* self;
    ~ScrapFunctor() {}
};
}

extern "C" unsigned sub_1411c5720(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 0x90);
    } catch (...) {
        throw;
    }
}
