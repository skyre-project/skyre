// name: BSTArray::Grow  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with the array's capacity and an allocator functor on the stack)
// sub_1409a4d00: build BSTArrayHeapAllocator functor on stack, forward to sub_140ce0a20(array+0x10, &f, array->capacity, 8) under EH state frame
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    char* self;
};
}

extern "C" unsigned sub_1409a4d00(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
