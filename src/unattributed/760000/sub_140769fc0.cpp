// name: BSTArray_ReserveWithAllocator8  // src: GUESS (confidence: low) (builds a local allocator functor over the array, then calls BSTArrayBase::ReserveSlot with element s)
// BSTArray<T> heap-allocator functor setup: forwards array (a1+0x10, cap a1+8) to sub_140ce0a20 with alloc 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* self;
    char pad[0x10];
    AllocFunctorLocal(void* s) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), self(s) {}
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_140769fc0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctorLocal allocator((char*)array);  // src: GUESS (medium) functor wraps the array pointer
    return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
}
