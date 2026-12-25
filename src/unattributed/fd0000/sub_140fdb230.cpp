// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array, forwards capacity to BSTArrayBase::ReserveSlot)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct ArrayFunctor {
    void* vt;
    char* owner;
};
}

// Passes the array's capacity and an allocator functor (vtable DAT_1417e16e8) to the grow helper.
extern "C" unsigned sub_140fdb230(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        ArrayFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8u);
    } catch (...) {
        throw;
    }
}
