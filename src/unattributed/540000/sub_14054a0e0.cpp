// name: BSScrapArray::Init  // src: GUESS (confidence: medium) (Passes this+0x18 array and this+0x10 capacity to ReserveSlot with a scrap allocator functor; looks l)
// sub_14054a0e0: init scrap-array at this+0x18 via BSScrapArrayAllocator functor (cap=this+0x10, arg 0x20)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14054a0e0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14054a0e0_self;

struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapAllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14054a0e0(Opaque_14054a0e0_self* self /* src: GUESS (medium) */) {
    try {
        ScrapAllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.owner = self;
        clib::BSScrapArray<void>* base = (clib::BSScrapArray<void>*)self;  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&base->size, &functor,
                                             base->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
