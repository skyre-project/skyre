// name: BSTArray::ReserveSlotForPush  // src: GUESS (confidence: low) (wraps ReserveSlot with heap allocator functor, passes capacity and size field)
// Calls sub_140ce0a20 with an inline BSTArrayHeapAllocator functor {vtable, owner=a1}; cap at +8, data at +0x10.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_1401d69b0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)arr;
        // Pass the array's capacity and its size field (+0x10) to the grow helper.
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
