// name: BSTArray<BSTEventSink<DefaultObjectsReadyEvent::Event>*,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (order: BSTArray<BSTEventSink<DefaultObjectsReadyEvent::Event> * __ptr64,BSTArrayHeapAllocator>::Add; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 93, here 99)
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14031bd90_array: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14031bd90_array {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031bd90_array) == 0x18, "Struct_14031bd90_array layout");
}

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_14031bd90(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    void* allocCtx[4];  // src: GUESS (low) allocator context: vtable global and array pointer
    unsigned index;  // src: GUESS (medium) slot index returned by grow helper
    try {
        allocCtx[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocCtx[1] = array;
        index = BSTArrayBase_AddUninitialized(((Struct_14031bd90_array*)array)->count, allocCtx,  // src: GUESS (low)
                                              array->capacity, 8);
        // 0xFFFFFFFF means the grow failed; nothing to store
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[index] = *value;
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
