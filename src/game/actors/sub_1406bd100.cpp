// name: BSTArray_ReserveSlotHeap  // src: GUESS (confidence: low) (thunk forwards arr+0x10, capacity and heap-alloc functor to BSTArrayBase::ReserveSlot)
// Thunk: calls sub_140ce0a20 with this+0x10, a stack BSTArray heap-allocator functor, cap=this->+8, arg 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    // {vtable, array} from +0 (retail lea rdx, [rsp+0x28] -> vtbl, [rsp+0x30] = a1); a leading 8-byte pad (the
    // -2 EH slot at rsp+0x20) shifted the vtable to functor+8
    void* vt;
    void* owner;
    AllocFunctor(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1406bd100(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    AllocFunctor alloc((char*)arr);  // src: GUESS (medium) functor owning the array
    return BSTArrayBase_AddUninitialized(&arr->size, &alloc, arr->capacity, 8);
}
