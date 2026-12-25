// name: BSTArray<BGSPerkEntry*,BSTArrayHeapAllocator>::Insert  // src: FO4_PDB (order: BSTArray<BGSPerkEntry * __ptr64,BSTArrayHeapAllocator>::Insert; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 111, here 117)
// BSTArray<T*> slot store: grow-if-needed via sub_140ce0ab0 with heap allocator functor, then data[index] = *val on success.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" bool sub_140398500(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = (char*)array;
        bool ok = BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 8);  // src: GUESS (medium)
        // store only after the grow/reserve step reports success
        if (ok)
            ((unsigned long long*)array->data)[(unsigned long long)index] = *value;
        return ok;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
