// name: BSTArray<BSTEventSink<Trespass::Event>*,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (order: BSTArray<BSTEventSink<Trespass::Event> * __ptr64,BSTArrayHeapAllocator>::Add; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 93, here 99)
// sub_1407c32d0: BSTArray push-back of *a2 into a1 (grow via allocator functor, store at data[idx]).
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1407c32d0(clib::BSTArray<void>* array /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    void* allocator[4];  // src: GUESS (medium) allocator functor context
    try {
        allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator[1] = array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, allocator, array->capacity, 8);  // src: GUESS (medium) index of new slot
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[index] = *value;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
