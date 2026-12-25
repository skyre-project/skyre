// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds a scrap-allocator functor on the stack and forwards owner+0x10 capacity and owner+0x18 size t)
// sub_1406efe90: forward a1 to sub_140ce0a20 with a stack BSScrapArrayAllocator functor (vtbl 0x1417efb40).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
struct ScrapFunctorLocal {
    void** vt;
    char* owner;
};
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1406efe90(clib::BSScrapArray<void>* owner /* src: GUESS (medium) */) {
    ScrapFunctorLocal functor;  // src: GUESS (medium)
    functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.owner = (char*)owner;
    try {
        return BSTArrayBase_AddUninitialized(&owner->size, &functor,
                                             owner->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
