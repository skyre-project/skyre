// name: BSTArrayBase::Grow  // src: GUESS (confidence: medium) (forwards array+0x10, allocator functor, capacity and element size 8 to ReserveSlot)
// sub_1402f9bb0: BSTArray allocator-functor forwarder; calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

// BSTArrayBase::ReserveSlot
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void** vt;
    char* self;
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_1402f9bb0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctorLocal allocFunctor;  // src: GUESS (medium) the stack functor passed to the allocator
    allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.self = (char*)array;
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
