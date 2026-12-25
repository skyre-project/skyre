// name: BSTArray_Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards array+0x10 and capacity at +8 to ReserveSlot)
// sub_140641060: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20(a1+0x10, &f, *(u32*)(a1+8), 0x10).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140641060(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    void* allocFunctor[2];  // src: GUESS (medium) {vtable, array}
    try {
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
