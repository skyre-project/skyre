// name: AIProcess_ReserveArrayCapacity  // src: GUESS (confidence: low) (builds allocator functor on self, forwards self+0x18 array with self+0x10 capacity to ReserveSlot)
// Builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20(a1+0x18, &functor, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapFunctor {
    void* vt;
    void* owner;
    ~ScrapFunctor() {}
};
}

extern "C" unsigned sub_14079a9c0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        ScrapFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
