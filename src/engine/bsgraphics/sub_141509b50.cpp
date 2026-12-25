// name: BSTArray<char const*,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (order: BSTArray<char const * __ptr64,BSTArrayHeapAllocator>::Add; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 93, here 99)
// sub_141509b50: BSTArray<T*> push helper: grows via the heap allocator functor and stores *value at the returned index
// (returns the index, or -1 on allocation failure).
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int elem);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_141509b50(clib::BSTArray<void>* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (low)
        f.vt = vtbl_1417e16e8;
        f.owner = (char*)arr;
        unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)arr->data)[index] = *value;
        return index;  // src: GUESS (low)
    } catch (...) { throw; }
}
