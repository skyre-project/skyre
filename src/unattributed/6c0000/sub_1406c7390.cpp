// name: BSTArray<BSTEventSink<DragonSoulGained::Event>*,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (order: BSTArray<BSTEventSink<DragonSoulGained::Event> * __ptr64,BSTArrayHeapAllocator>::Add; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 93, here 99)
// Append *a2 into the BSTArray at a1 via sub_140ce0a20 (index or -1 on failure).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406c7390_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c7390_value {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1406c7390_value) == 0x8, "Struct_1406c7390_value layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
}

extern "C" __int64 sub_1406c7390(clib::BSTArray<void>* array /* src: GUESS (high) */, Struct_1406c7390_value* value /* src: GUESS (high) */) {
    unsigned index;  // src: GUESS (medium)
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        index = BSTArrayBase_AddUninitialized(&array->size, &functor,
                                              array->capacity, 8);
    } catch (...) {
        throw;
    }
    if (index != 0xFFFFFFFFu)
        ((void**)array->data)[index] = value->unk00;
    // Zero-extended: a failure index of 0xFFFFFFFF comes back as 4294967295, not -1.
    return index;
}
