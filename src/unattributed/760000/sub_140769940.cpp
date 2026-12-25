// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores 8-byte value at data[index]; returns index)
// sub_140769940: BSTArray push-back helper; reserves a slot via sub_140ce0a20 and stores *value at data[index] (returns index or -1).
#include "types/_nested.h"
#include <windows.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct HeapFunctor {
    void* vt;
    void* self;
    void* pad[2];
    ~HeapFunctor() {}
};
}

extern "C" unsigned sub_140769940(clib::BSTArray<void>* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    HeapFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = arr;
    unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);  // src: GUESS (high)
    if (index != 0xFFFFFFFFu)
        ((unsigned long long*)(*(char**)arr))[index] = *value;
    return index;  // src: GUESS (low)
}
