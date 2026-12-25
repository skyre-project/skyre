// name: BSScrapArray::ReserveAllocation  // src: GUESS (confidence: low) (builds allocator functor on self, forwards capacity at +0x10 and size at +0x18 to ReserveSlot)
// sub_140be41d0: cloned from sub_1404e9e70 (same instruction shape; address references re-pointed by shapeclone.py)
// Forwards a1's scrap-array allocator setup to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
namespace {
struct Functor {
    void* vt;
    char* owner;
    void* pad;
    ~Functor() {}
};
}
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned sub_140be41d0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        Functor f;
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = (char*)self;
        // Size field at +0x18 and capacity at +0x10 are passed straight through.
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
