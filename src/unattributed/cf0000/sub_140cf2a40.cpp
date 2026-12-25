// name: BSTArray<UserEvents::INPUT_CONTEXT_ID,BSTArrayHeapAllocator>::Insert  // src: FO4_PDB (BSTArray<UserEvents::INPUT_CONTEXT_ID,BSTArrayHeapAllocator>::Insert, grow rv6 G1)
// sub_140cf2a40: BSTArray<int> indexed store via ce0ab0 grow/alloc helper; stores *a3 at data[a2] on success.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    char pad[0x10];
    ~AllocFunctor() {}
};
}

extern "C" char sub_140cf2a40(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, int* value /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = (char*)array;
    // ce0ab0 may grow the buffer; the store happens only if it reports success
    char ok = BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 4);  // src: GUESS (low)
    if (ok)
        ((int*)array->data)[(unsigned long long)index] = *value;
    return ok;  // src: GUESS (low)
}
