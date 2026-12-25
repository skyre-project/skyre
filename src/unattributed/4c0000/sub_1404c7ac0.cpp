// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (wraps ReserveSlot on owner+0x18 with cap at +0x10, elem size 8, scrap allocator functor)
// sub_1404c7ac0: build local BSScrapArrayAllocator functor and call sub_140ce0a20(a1+0x18, &functor, a1->cap, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
struct LocalAllocFunctor {
    void** vt;
    void* arr;
};
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

extern "C" __int64 sub_1404c7ac0(clib::BSScrapArray<void>* owner /* src: GUESS (low) (array owner, cap at +0x10, storage at +0x18) */) {
    LocalAllocFunctor allocator;  // src: GUESS (medium) (scrap allocator functor passed to ReserveSlot)
    allocator.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocator.arr = owner;  // functor+8 = the array (retail: the first argument)
    try {
        return BSTArrayBase_AddUninitialized(&owner->size, &allocator, owner->capacity, 8);
    } catch (...) {
        throw;
    }
}
