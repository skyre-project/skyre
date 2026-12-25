// name: BSTArray<BSTEventSink<MemoryManagement::PMPEvent>*,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (order: BSTArray<BSTEventSink<MemoryManagement::PMPEvent> * __ptr64,BSTArrayHeapAllocator>::Add; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 93, here 99)
// sub_140cdeba0 -- BSTArray<T*, heap>::push-slot: grow via sub_140ce0a20 (functor {vtbl_1417e16e8, arr}), store *val at [idx].
#include "mem_tag_ref8_release_rwlock.h"
#include "skd_ints.h"

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
}
extern "C" void sub_140cdeba0(long long* self, s64* val /* src: GUESS (medium) value to push */) {
    unsigned idx;  // src: GUESS (medium) slot index returned by grow call
    {
        // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
        AllocFunctor fn = {vtbl_1417e16e8, self};  // src: GUESS (high) allocator functor
        idx = BSTArrayBase_AddUninitialized(self + 2, &fn, self[1], 8);
    }
    if (idx != 0xffffffffu) {
        s64* d = (s64*)(*self + (unsigned long long)idx * 8);  // src: GUESS (medium) element slot address
        *d = *val;
    }
}
