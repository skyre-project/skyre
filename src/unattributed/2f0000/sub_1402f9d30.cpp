// name: BSTArrayBase::Grow  // src: GUESS (confidence: medium) (builds allocator functor on arr, calls ReserveSlot with current capacity and element size 8)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ArrAllocFunctor {
    void* vt;
    void* self;
    ArrAllocFunctor(void* s) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), self(s) {}
};
}

// BSTArray heap-allocator functor setup + grow call wrapper
extern "C" unsigned sub_1402f9d30(clib::BSTArray<void>* arr /* src: GUESS (high) */) {
    try {
        ArrAllocFunctor f((char*)arr);
        return BSTArrayBase_AddUninitialized(&arr->size, &f,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
