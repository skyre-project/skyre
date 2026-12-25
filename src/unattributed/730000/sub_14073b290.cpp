// name: BSTArray::PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *value at the returned index; -1 means no store)
// BSTArray insert-at-allocated-slot: grows via sub_140ce0a20 and stores *value into the returned index (-1 = no store).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* self;
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_14073b290(clib::BSTArray<void>* array /* src: GUESS (high) */, u64* value /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium)
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = array;
        // grow the array; the allocator functor is passed by address
        index = BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    if (index != 0xFFFFFFFFu)
        ((unsigned long long*)(*(char**)array))[index] = *value;
    return index;  // src: GUESS (low)
}
