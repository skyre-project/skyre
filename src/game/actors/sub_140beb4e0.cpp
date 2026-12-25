// name: BSTArray::ReserveWithHeapAllocator  // src: GUESS (confidence: low) (builds a heap-allocator functor on the stack and forwards arr+0x10 and capacity to ReserveSlot)
// sub_140beb4e0: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20(a1+0x10, &functor, *(uint*)(a1+8), 8) under an EH frame.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_140beb4e0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    Functor f;  // src: GUESS (low)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = (char*)arr;
    try {
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
