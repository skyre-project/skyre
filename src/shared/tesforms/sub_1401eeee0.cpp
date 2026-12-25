// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards array at +0x10 and capacity to ReserveSlot with elem siz)
// Wrapper: builds BSTArrayAllocatorFunctor on stack and forwards to sub_140ce0a20 (array alloc, elem size 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor {
    void* vt;
    void* self;
};
}

extern "C" __int64 sub_1401eeee0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    Functor allocator;  // src: GUESS (medium) (stack allocator functor passed to ReserveSlot)
    try {
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = arr;
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)arr + 0x10), &allocator, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
