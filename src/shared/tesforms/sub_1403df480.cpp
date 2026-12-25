// name: BSTArrayHeap_GrowSlot20  // src: GUESS (confidence: medium) (builds a heap allocator functor, then calls ReserveSlot on the array at +0x10 with item size 0x20)
// sub_1403df480: builds a BSTArray heap-allocator functor on the stack and calls sub_140ce0a20(a1+0x10, &functor, *(u32*)(a1+8), 0x20).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* data /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct ArrayAllocFunctor {
    void* vt;
    char* self;
    // retail {lea 0x1417e16e8, a1}: the vtable was 0 and a virtual method put a compiler vptr in front, so the
    // grow callee saw {compiler vtable, null array}
    ArrayAllocFunctor(char* owner /* src: GUESS (medium) */) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), self(owner) {}
    ~ArrayAllocFunctor() {}
};
}

extern "C" __int64 sub_1403df480(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    ArrayAllocFunctor allocFunctor /* src: GUESS (medium) */ ((char*)array);
    return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocFunctor,
                                         array->capacity, 0x20);
}
