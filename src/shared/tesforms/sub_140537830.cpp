// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on array, forwards array size/capacity with alignment 8 to ReserveSlot)
// BSTArray functor-init thunk: calls sub_140ce0a20(&a1->data, &allocFunctor, a1->cap, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
struct Fn {
    void* vt;
    void* owner;
};
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140537830(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        Fn allocFunctor;  // src: GUESS (medium) allocator functor passed by address
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
