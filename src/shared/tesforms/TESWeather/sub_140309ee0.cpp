// name: BSTArray_Reserve  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot, passes capacity at +8 and data at +0x10; generic array, not TESWeat)
// Builds a stack allocator functor {vtbl, a1} and calls sub_140ce0a20 on a1's array (cap at +8, data at +0x10).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140309ee0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    struct F {
        void* vt; /* src: GUESS (medium) */
        char* owner; /* src: GUESS (medium) */
    } alloc /* src: GUESS (medium) */;
    alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    alloc.owner = (char*)arr;
    try {
        return BSTArrayBase_AddUninitialized(&arr->size, &alloc, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
