// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores *value at data[idx], returns idx)
// sub_140ce1d10: BSTArray<T*> index-allocate helper; stores *value into data[idx] and returns idx (-1 on failure).
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
    AllocFunctor(char* s) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), self(s) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140ce1d10(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned idx;  // src: GUESS (high) returned index, -1 on failure
    try {
        AllocFunctor alloc((char*)array);  // src: GUESS (medium) allocator functor wrapping the array
        idx = BSTArrayBase_AddUninitialized(&array->size, &alloc, array->capacity, 8u);
    } catch (...) {
        throw;
    }
    if (idx != 0xFFFFFFFFu)
        *(unsigned long long*)(*(char**)array + 8ULL * idx) = *value;
    return idx;
}
