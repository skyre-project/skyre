// name: BSTArray<BSTEventSink<BeamProjectileImpactEvent>*,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (order: BSTArray<BSTEventSink<BeamProjectileImpactEvent> * __ptr64,BSTArrayHeapAllocator>::Add; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 93, here 99)
// sub_14064c880: cloned from sub_1401b4710 (same instruction shape; address references re-pointed by shapeclone.py)
// BSTArray<void*> push_back (grow via allocator functor; functor dtor runs on unwind only)
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void dtor_14010fd00(void*);
extern "C" char vtbl_1417e16e8[];
struct AllocFn23 {
    void* vt;
    void* arr;
};  // src: GUESS (low) allocator functor layout
extern "C" void sub_14064c880(clib::BSTArray<void>* arr /* src: GUESS (medium) BSTArray<void*> data */, s64* val /* src: GUESS (medium) value to store */) {
    AllocFn23 fn;  // src: GUESS (medium) allocator functor passed to the grow routine
    fn.vt = vtbl_1417e16e8;
    fn.arr = arr;
    unsigned idx;  // src: GUESS (medium) slot index returned by grow; 0xffffffff means failure
    try {
        idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, ((long long*)arr)[1], 8);
    } catch (...) {
        dtor_14010fd00(&fn);
        throw;
    }
    if (idx != 0xffffffffu) {
        s64* d = (long long*)arr->data + idx;  // src: GUESS (medium) element slot at idx
        *d = *val;
    }
}
