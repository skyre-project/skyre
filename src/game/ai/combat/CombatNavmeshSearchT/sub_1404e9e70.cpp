// name: CombatNavmeshSearchT::ReserveScrapArray  // src: GUESS (confidence: medium) (builds allocator functor on self, passes self+0x10 capacity and self+0x18 array to ReserveSlot)
// Forwards self's scrap-array allocator setup to sub_140ce0a20.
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
extern "C" unsigned sub_1404e9e70(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        Functor f;
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
