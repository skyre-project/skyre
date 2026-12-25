// name: BSTArray_Reserve  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot on array +0x10 using the current capacity and a heap allocator funct)
// sub_140384df0: builds a heap-allocator functor {vt, a1} on the stack and calls sub_140ce0a20 on the array at +0x10 (cap = [+8], arg 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFn {
    void** vt;
    char* self;
    AllocFn(char* s) : vt((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), self(s) {}
    ~AllocFn() {}
};
}

extern "C" unsigned sub_140384df0(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFn f((char*)array);
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
