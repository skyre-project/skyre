// name: BSTArrayBase::ReserveSlotHeap  // src: GUESS (confidence: medium) (forwards array capacity and size pointer to ReserveSlot with a heap allocator functor and element si)
// BSTArray-allocator wrapper: forwards this->array (+0x10, cap at +8) to BSTArrayBase::ReserveSlot (sub_140ce0a20) with a heap-allocator functor.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFn {
    void* vt;
    void* self;
    unsigned long long pad;
    ~AllocFn() {}
};
}

extern "C" unsigned sub_1415142c0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFn allocFn;  // src: GUESS (medium)
    allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFn.self = array;
    // 8u is the element size argument passed through to ReserveSlot.
    return BSTArrayBase_AddUninitialized(&array->size, &allocFn, array->capacity, 8u);
}
