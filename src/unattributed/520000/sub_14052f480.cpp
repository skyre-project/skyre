// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passes array capacity, element size 8, allocator functor)
// sub_14052f480: forwards this+0x10 array, cap [this+8], and vtbl 0x1417e16e8 functor {vt, this} to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FnObj {
    void* vt;  // src: GUESS (medium) functor vtable pointer
    char* self;  // src: GUESS (medium) object the functor wraps
};
}

extern "C" unsigned sub_14052f480(clib::BSTArray<void>* arr /* src: GUESS (medium) array owner */) {
    try {
        FnObj f;  // src: GUESS (medium) functor passed as IAllocatorFunctor*
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
