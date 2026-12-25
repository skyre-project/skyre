// name: BSTArray::Reserve  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot, passes the array's size and capacity fields with element size 8)
// sub_140960cb0: builds a stack BSTArrayHeapAllocator functor and calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140960cb0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        struct Fn {
            void* vt;
            void* arr;
        } functor;  // src: GUESS (medium) allocator functor on the stack
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = array;  // functor+8 = the array (retail: mov [rsp+0x30], rax = (char*)a1)
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
