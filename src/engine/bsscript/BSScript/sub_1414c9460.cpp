// name: ReserveScrapArrayStorage  // src: GUESS (confidence: low) (forwards array at self+0x18 with cap from self+0x10 to ReserveSlot using BSScrapArrayAllocator, elem)
// sub_1414c9460: build BSTArrayAllocatorFunctor<BSScrapArrayAllocator> {vtbl, a1} on stack and forward to sub_140ce0a20(a1+0x18, &f, a1->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapFunctor {
    void* vt;
    char* owner;
    ScrapFunctor(void* v /* src: GUESS (low) */, char* o /* src: GUESS (low) */) : vt(v), owner(o) {}
};
}

extern "C" unsigned sub_1414c9460(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        // functor holds the owner pointer; the array lives at +0x18 and its capacity at +0x10
        ScrapFunctor f((void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (char*)self);  // src: GUESS (low)
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
