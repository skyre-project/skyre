// name: BSTArray::Push  // src: GUESS (confidence: medium) (appends an 8-byte value via ReserveSlot, returns the index or -1)
// BSTArray-style append: grow via heap-allocator functor, store *value into slot; returns index or -1.
#include "types/_nested.h"
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorV {
    void* vft;
    void* owner;
};
}

extern "C" unsigned sub_140662140(clib::BSTArray<void>* array /* src: GUESS (high) */, u64* value /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium)
    try {
        FunctorV functor;  // src: GUESS (medium)
        functor.vft = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        index = BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);  // src: GUESS (low)
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[index] = *value;
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
