// name: BSTArrayBase::ReserveCurrentCapacity  // src: GUESS (confidence: low) (forwards array's own capacity and size slot to ReserveSlot with heap allocator functor)
// sub_140737780: forwards this->array (size slot at +0x10, cap at +0x8) to sub_140ce0a20 with a heap allocator functor
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
struct FunctorObj {
    void** vt;
    char* self;
};
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

extern "C" unsigned sub_140737780(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    FunctorObj functor;  // src: GUESS (medium)
    try {
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
