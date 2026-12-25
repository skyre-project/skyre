// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, calls ReserveSlot on array+0x10 using capacity and elem size 8)
// sub_140644c20: builds a BSTArrayHeapAllocator-style functor on the stack and calls sub_140ce0a20 on this+0x10 with cap this[+8], elem size 8.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    char* owner;
    AllocFunctor(char* o) : vt((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" void sub_140644c20(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctor allocator((char*)array);  // src: GUESS (medium) allocator functor owning the array
        BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
