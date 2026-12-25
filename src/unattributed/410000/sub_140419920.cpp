// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds a heap allocator functor over the array and forwards capacity to BSTArrayBase::ReserveSlot)
// sub_140419920: builds a BSTArrayHeapAllocator-style functor {vtbl, owner=a1} and calls sub_140ce0a20 on a1+0x10 with cap=a1->+8, arg 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct ArrAllocFunctor {
    void** vt;  // src: GUESS (medium)
    void* owner;  // src: GUESS (medium)
    ArrAllocFunctor(void* o /* src: GUESS (medium) */) : vt((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~ArrAllocFunctor() {}
};
}

extern "C" unsigned sub_140419920(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    ArrAllocFunctor allocFunctor((void*)arr);  // src: GUESS (medium)
    try {
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &allocFunctor,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
