// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds BSScrapArrayAllocator functor, forwards this+0x18 size and this+0x10 capacity to ReserveSlot)
// sub_14123e620: builds a BSScrapArrayAllocator functor on the stack and forwards to sub_140ce0a20(&a1->0x18, &functor, a1->0x10, 0x10).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorFrame {
    void* state;  // src: GUESS (low) functor state slot
    void* vt;  // src: GUESS (medium) vtable pointer from DAT_1417efb40
    void* owner;  // src: GUESS (medium) stores self
    char pad[0x10];  // src: GUESS (low) remaining functor bytes
};
}

extern "C" unsigned sub_14123e620(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorFrame frame;  // src: GUESS (medium) stack functor frame
        frame.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        frame.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &frame.vt, self->capacity, 0x10u);
    } catch (...) {
        throw;
    }
}
