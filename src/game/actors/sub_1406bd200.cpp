// name: BSTArray_ReallocateToCapacity  // src: GUESS (confidence: low) (builds heap-allocator functor on stack, calls ReserveSlot with array's own capacity and element size)
// sub_1406bd200: build BSTArrayHeapAllocator functor on stack and call sub_140ce0a20(this+0x10, &f, this->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    char pad[0x10];
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1406bd200(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = array;
    return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
}
