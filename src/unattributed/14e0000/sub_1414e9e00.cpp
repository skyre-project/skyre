// name: BSTArray::PushBack  // src: GUESS (confidence: medium) (calls ReserveSlot, stores *val at data[idx], returns the index or -1)
// Reserve an array slot via BSTArray allocator helper and store *val into data[idx]; returns idx (or -1).
#include "types/_nested.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFn {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1414e9e00(clib::BSTArray<void>* self, u64* val /* src: GUESS (medium) */) {
    AllocFn f;  // src: GUESS (medium) allocator callback record passed to sub_140ce0a20
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = self;
    unsigned idx;  // src: GUESS (high) slot index returned by the reserve helper
    try {
        idx = BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
    // 0xFFFFFFFF means the reserve failed; nothing is stored in that case
    if (idx != 0xFFFFFFFFu)
        *(unsigned long long*)(*(char**)self + 8ull * idx) = *val;
    return idx;
}
