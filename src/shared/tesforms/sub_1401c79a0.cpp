// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (wraps ReserveSlot using owner+0x10 capacity and owner+0x18 size; the owner is the array itself)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
namespace {
struct AllocFunctorSlot {
    void** vt;
    void* arr;
};  // src: GUESS (medium) vt = vtable, arr = array owner
}
extern "C" __int64 sub_1401c79a0(clib::BSScrapArray<void>* owner /* src: GUESS (medium) */) {
    try {
        AllocFunctorSlot functor;  // src: GUESS (high)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.arr = owner;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&owner->size, &functor,
                                             owner->capacity, 8);
    } catch (...) {
        throw;
    }
}
