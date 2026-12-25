// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (calls ReserveSlot for an index, copy-assigns src into data[idx], returns the index)
// BSTArray helper: allocate/index slot via ce0a20, copy src into data[idx] via eb1090, return idx.
#include "types/BSStringPool__Entry.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
struct BSStringPool__Entry;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" long long* BSFixedString_ctor_b1090(void* dst, BSStringPool__Entry* src);  // 140eb1090
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct AllocFn {
    void* vt;
    void* self;
    ~AllocFn() {}
};
}

extern "C" unsigned sub_1401f57b0(clib::BSTArray<void>* array /* src: GUESS (medium) */, BSStringPool__Entry* src /* src: GUESS (medium) */) {
    AllocFn f;  // src: GUESS (medium) allocator callback passed to ce0a20
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = array;
    unsigned idx = BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);  // src: GUESS (medium) slot index
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    BSFixedString_ctor_b1090(*(long long**)array + idx, src);
    return idx;
}
