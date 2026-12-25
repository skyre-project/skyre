// name: BSTArray_unsigned_SetAt  // src: GUESS (confidence: medium) (reserves capacity via allocator functor, then stores *value at data[index] on success)
// sub_14076af90: BSTArray<unsigned> set-at-index via allocator functor; on reserve success store *a3 at data[a2].
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct AllocHolder {
    long long pad;
    void* vt;
    void* arr;
    long long pad2;
    AllocHolder(void* v, void* a) : pad(0), vt(v), arr(a), pad2(0) {}
    ~AllocHolder() {}
};
}

extern "C" bool sub_14076af90(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    AllocHolder allocHolder(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)arr);  // src: GUESS (medium) allocator functor wrapping the array
    bool reserved = BSTArrayBase_InsertUninitialized(&arr->size, &allocHolder.vt, arr->data, arr->capacity, index, 4);  // src: GUESS (medium) reserve success flag
    if (reserved) {
        unsigned idx = index;  // src: GUESS (high) copy of the requested index
        ((unsigned*)arr->data)[idx] = *value;
    }
    return reserved;  // src: GUESS (low)
}
