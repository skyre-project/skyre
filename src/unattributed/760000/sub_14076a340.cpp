// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds a scrap-allocator functor, passes owner+0x18 size and owner+0x10 capacity to ReserveSlot with)
// sub_14076a340: forwards a1's scrap-array slot to sub_140ce0a20 with a BSScrapArrayAllocator functor (elem size 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorHolder {
    void* vt;  // src: GUESS (medium) (functor vtable pointer)
    void* arr;  // src: GUESS (medium) (array pointer, see below)
};
}

extern "C" unsigned sub_14076a340(clib::BSScrapArray<void>* owner /* src: GUESS (medium) */) {
    try {
        FunctorHolder f;  // src: GUESS (low) (stack functor passed as alloc)
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.arr = owner;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&owner->size, &f, owner->capacity, 8);
    } catch (...) {
        throw;
    }
}
