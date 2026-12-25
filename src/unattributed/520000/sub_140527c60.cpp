// name: BSScrapArray_Reserve  // src: GUESS (confidence: medium) (builds allocator functor on owner self, passes self+0x18 array and self+0x10 capacity to ReserveSlot)
// Forwards to sub_140ce0a20 with a BSScrapArray allocator functor built on the stack.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

extern "C" unsigned sub_140527c60(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    struct Functor {
        void* vt;
        char* owner;
    };
    try {
        Functor f;
        // Allocator functor points back at the owning array object.
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
