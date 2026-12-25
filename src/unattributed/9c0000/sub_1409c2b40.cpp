// name: BSTArray<BSTEventSink<BSPathEvent>*,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (order: BSTArray<BSTEventSink<BSPathEvent> * __ptr64,BSTArrayHeapAllocator>::Add; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 93, here 99)
// BSTArray append-index helper: allocate slot via callee, store *a2 into data[idx] when idx != -1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    AllocFunctor(char* o) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
};
}

extern "C" unsigned sub_1409c2b40(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium)
    try {
        AllocFunctor allocator((char*)array);  // src: GUESS (medium)
        index = BSTArrayBase_AddUninitialized(&array->size, &allocator,  // src: GUESS (low)
                                              array->capacity, 8);
    } catch (...) {
        throw;
    }
    if (index != 0xFFFFFFFFu)
        ((unsigned long long*)(*(char**)array))[index] = *value;
    return index;  // src: GUESS (low)
}
