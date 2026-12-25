// name: AIProcess_GrowBSTArray0x2C  // src: GUESS (confidence: low) (builds an allocator functor on the array, calls the ReserveSlot grow path with element size 0x2C)
// sub_140794bb0: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &f, [a1+8], 0x2c).
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct Fn2 {
    void* vt;
    void* self;
    char pad[16];
};
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140794bb0(clib::BSTArray<void>* arr /* src: GUESS (high) */) {
    Fn2 f;  // src: GUESS (low) (stack allocator functor passed to the grow path)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = arr;
    try {
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 0x2c);
    } catch (...) {
        throw;
    }
}
