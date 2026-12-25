// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds BSTArrayAllocatorFunctor on stack, forwards array capacity and element size 8 to ReserveSlot)
// sub_1403aa680: build BSTArrayAllocatorFunctor on stack and forward to sub_140ce0a20(array+0x10, &allocator, *(u32*)(array+8), 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
namespace {
struct FunctorObj {
    void* vt;
    void* self;
    ~FunctorObj() {}
};
}

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1403aa680(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        // functor vtable plus the array it operates on
        FunctorObj allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
