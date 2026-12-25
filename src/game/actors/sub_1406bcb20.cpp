// name: BSTArray_PushBackValue  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *value into data[index] unless the result is -1)
// sub_1406bcb20: BSTArray push-slot helper; allocates index via sub_140ce0a20 and stores *value into data[index] unless -1.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Fn {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1406bcb20(clib::BSTArray<void>* self /* src: GUESS (high) */, u64* value /* src: GUESS (medium) */) {
    Fn functor;  // src: GUESS (medium) allocator functor passed to sub_140ce0a20
    unsigned result;  // src: GUESS (medium) slot index returned by the allocator
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.self = self;
    try {
        result = BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
    // 0xFFFFFFFF means allocation failed; nothing to store
    if (result != 0xFFFFFFFFu)
        ((unsigned long long*)self->data)[result] = *value;
    return result;
}
