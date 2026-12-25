// name: BSTArray::ReserveOneSlot  // src: GUESS (confidence: low) (builds an allocator functor over the array, forwards to BSTArrayBase::ReserveSlot with capacity and )
// sub_140662720: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20(a1+0x10, &functor, *(a1+8), 0x18).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" __int64 sub_140662720(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    void* functor[2];  // src: GUESS (medium) {vtable, array}
    try {
        functor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor[1] = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)array + 0x10), &functor, array->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
