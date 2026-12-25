// name: BSTArray::Append  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores an 8-byte value at data[index], returns the index or -1)
// BSTArray append: allocate slot via sub_140ce0a20, store *a2 at data[idx], return idx (or -1).
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (medium) */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium)
    void* arr;  // src: GUESS (medium)
    __forceinline AllocFunctor(void* array /* src: GUESS (medium) */) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(array) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1414c8ba0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor((void*)arr);  // src: GUESS (medium)
        unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &allocFunctor, arr->capacity, 8);  // src: GUESS (medium)
        // -1 means the allocator failed; nothing is stored in that case
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)arr))[(unsigned long long)index] = *value;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
