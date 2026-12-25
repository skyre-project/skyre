// name: BSTArray<BGSEntryPointFunctionDataActivateChoice*,BSTSmallArrayHeapAllocator<32>>::Add  // src: FO4_PDB (order: BSTArray<BGSEntryPointFunctionDataActivateChoice * __ptr64,BSTSmallArrayHeapAllocator<32> >::Add; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 116, here 99)
// sub_14038ed90: BSTArray append-slot helper; grows via sub_140ce0a20 and stores *a2 at the returned index.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    unsigned long long pad[2];
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14038ed90(clib::BSTArray<void>* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    AllocFunctor f;  // src: GUESS (medium)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = arr;
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu)
        ((unsigned long long*)(*(char**)arr))[idx] = *value;
    return idx;
}
