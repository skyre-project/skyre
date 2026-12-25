// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds scrap allocator functor on owner, forwards owner+0x18 data and owner+0x10 capacity to Reserve)
// sub_140eebc90: builds a scrap-array allocator functor (vtable DAT_1417efb40, owner=a1) and forwards it to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct ScrapAllocFunctor {
    void** vt;  // src: GUESS (medium)
    void* owner;  // src: GUESS (medium)
    ScrapAllocFunctor(void* o /* src: GUESS (medium) */) : vt((void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
    ~ScrapAllocFunctor() {}
};
}

extern "C" unsigned sub_140eebc90(clib::BSScrapArray<void>* owner /* src: GUESS (medium) */) {
    try {
        ScrapAllocFunctor allocator(((void*)owner));  // src: GUESS (medium)
        // owner+0x18 is the data pointer and owner+0x10 the capacity, per the name line above
        return BSTArrayBase_AddUninitialized(&owner->size,
                                             &allocator,
                                             owner->capacity,
                                             8u);
    } catch (...) {
        throw;
    }
}
