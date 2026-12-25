// name: ReserveScrapArrayWithAllocator  // src: GUESS (confidence: low) (builds a functor over self, passes self+0x18 array and self+0x10 capacity to ReserveSlot with elemen)
// sub_1409466d0: cloned from sub_1404e9e70 (same instruction shape; address references re-pointed by shapeclone.py)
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
extern "C" unsigned sub_1409466d0(clib::BSScrapArray<void>* self /* src: GUESS (low) */) {
    try {
        Functor allocFunctor;  // src: GUESS (medium) (local functor passed as the allocator)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
