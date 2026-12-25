// name: TESForm::ReserveDataArray  // src: GUESS (confidence: low) (wraps ReserveSlot on self+0x18 using capacity at self+0x10, element size 0x18)
// sub_1404d3c10: builds a BSScrapArray allocator functor on the stack (vtbl 0x1417efb40, owner=a1) and calls sub_140ce0a20(a1+0x18, &functor, a1->cap, 0x18).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFn {
    void* vt;
    void* owner;
};
}

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned long long sub_1404d3c10(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    AllocFn functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    // owner back-pointer lets the allocator reach the array's owning object
    functor.owner = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
