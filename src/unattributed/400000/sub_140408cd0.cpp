// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (Reserves a slot via BSTArrayBase::ReserveSlot with element size 8, then stores the 64-bit value at t)
// sub_140408cd0: BSTArray-style push of a 64-bit value into slot returned by a heap-allocator grow call (sub_140ce0a20).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_140408cd0(clib::BSTArray<void>* self, s64* value /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium) (grow call result, 0xFFFFFFFF on failure)
    try {
        AllocFunctor allocator;  // src: GUESS (medium) (functor passed to the grow call)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = self;
        index = BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);  // src: GUESS (low)
        if (index != 0xFFFFFFFFu) {
            ((long long*)self->data)[index] = *value;
        }
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
