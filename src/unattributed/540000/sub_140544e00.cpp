// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, passes array capacity and 0x18 element size to ReserveSlot)
// sub_140544e00: builds a BSTArrayAllocatorFunctor {vtbl, a1} on the stack and calls sub_140ce0a20(a1+0x10, &functor, *(a1+8), 0x18).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctorLocal {
    void** vt;  // src: GUESS (medium) vtable pointer loaded from DAT_1417e16e8
    void* ctx;  // src: GUESS (medium) context slot holding the array pointer
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140544e00(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal f;  // src: GUESS (medium) allocator functor on the stack
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.ctx = array;
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &f,
                                             array->capacity, 0x18);
    } catch (...) {
        throw;
    }
}
