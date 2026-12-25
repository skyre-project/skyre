// name: BSTArray::ReserveCapacity  // src: GUESS (confidence: medium) (builds BSTArrayAllocatorFunctor, masks capacity from low 31 bits, forwards to ReserveSlot)
// sub_1407a2520: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 with the masked capacity of a1 (size 8).
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1418de280[];

namespace {
struct BSTArrayAllocatorFunctor {
    void* vt;
    unsigned* owner;
    void* r2;
    void* r3;
};
}

extern "C" unsigned sub_1407a2520(unsigned* arr /* src: GUESS (medium) */) {
    try {
        BSTArrayAllocatorFunctor f;  // src: GUESS (low) (stack functor passed to ReserveSlot as allocator)
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_64_vftable;
        f.owner = arr;
        unsigned cap = *arr & 0x7FFFFFFFu;  // src: GUESS (medium) (low 31 bits hold the capacity)
        return BSTArrayBase_AddUninitialized(arr + 0x12, &f, cap, 8);
    } catch (...) {
        throw;
    }
}
