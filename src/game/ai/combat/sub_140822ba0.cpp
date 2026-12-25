// name: ReserveScrapArrayStorage  // src: GUESS (confidence: low) (wraps sub_140ce0a20 ReserveSlot on this+0x18 with capacity this+0x10 and a fixed 0x20 argument)
// Builds a BSScrapArray allocator functor on the stack and calls sub_140ce0a20 on this+0x18 with cap=this+0x10 and arg 0x20.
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
    char pad[0x10];
};
}

extern "C" unsigned sub_140822ba0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
