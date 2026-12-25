// name: PathingTaskData::ReserveArray  // src: GUESS (confidence: low) (builds a stack allocator from the array, then forwards to BSTArrayBase::ReserveSlot with size at +0x)
// sub_1411f7ae0: forwards to sub_140ce0a20 with a stack BSTArray allocator functor built from *this.
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void** vt;
    char* owner;
    char pad[0x10];
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_1411f7ae0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    AllocFunctorLocal allocator;  // src: GUESS (medium)
    allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = (char*)arr;
    // functor is passed by address; the callee reads the array's size and capacity through it
    return BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8u);
}
