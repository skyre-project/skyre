// name: BSTArrayBase::ReserveSlotWithFunctor  // src: GUESS (confidence: medium) (builds stack allocator functor over array, forwards to ReserveSlot with data at +0x10 and cap)
// Thunk: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 (array alloc/grow with cap at +8, data at +0x10).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    char pad[0x10];
    ~AllocFunctor() {}
};
}
extern "C" unsigned sub_140ebdd40(clib::BSTArray<void>* arr /* src: GUESS (medium) array being grown by the thunk */) {
    AllocFunctor allocFunctor;  // src: GUESS (medium) stack functor handed to ReserveSlot
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.owner = arr;
    return BSTArrayBase_AddUninitialized(&arr->size, &allocFunctor, arr->capacity, 4);
}
