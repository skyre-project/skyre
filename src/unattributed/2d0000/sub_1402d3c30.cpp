// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores the 8-byte value at the returned index, returns the index)
// BSTArray push: allocate slot via functor, store *a2 at returned index (skip if -1).
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
struct Fn {
    void* vt;
    char* self;
    void* pad[2];
    Fn(char* s) : self(s) {}
    ~Fn() {}
};
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned long long sub_1402d3c30(clib::BSTArray<void>* array /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    unsigned index;  // src: GUESS (medium)
    {
        Fn f((char*)array);
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        index = BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);  // src: GUESS (low)
    }
    // -1 means the allocator failed; nothing to store.
    if (index != 0xFFFFFFFFu) {
        *(unsigned long long*)(*(char**)array + 8ull * index) = *value;
    }
    return index;  // src: GUESS (low)
}
