// name: BSTArrayBase::Grow  // src: GUESS (confidence: medium) (builds allocator with array as owner, then forwards capacity to ReserveSlot)
// BSTArray grow thunk: builds a stack allocator functor and forwards to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    char pad[0x10];
    AllocFunctor(void* o) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1414c9420(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor allocator((char*)array);  // src: GUESS (medium) owner is the array itself
    // Forwards to BSTArrayBase::ReserveSlot (sub_140ce0a20) with the current capacity.
    return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8u);
}
