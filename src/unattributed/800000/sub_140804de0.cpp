// name: BSTArray_PushValue8  // src: GUESS (confidence: medium) (calls BSTArrayBase::ReserveSlot for an index, then stores the 8-byte *value at data[index])
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorObj {
    void* vt;
    char* self;
};
}

// BSTArray append-slot: reserve index via allocator, store *value into data[index].
extern "C" unsigned sub_140804de0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium)
    try {
        FunctorObj functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)arr;
        index = BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8);  // src: GUESS (low)
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)arr->data)[index] = *value;
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
