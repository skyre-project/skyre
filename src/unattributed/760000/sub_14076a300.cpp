// name: BSTArray::ReserveCapacity  // src: GUESS (confidence: medium) (wraps the array in a stack allocator functor and forwards to ReserveSlot with element size 8)
// sub_14076a300: builds a stack allocator functor and forwards this+0x10 / this+8 with arg 8 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor {
    void** vt;
    char* owner;
};
}

extern "C" unsigned sub_14076a300(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        Functor f;
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
