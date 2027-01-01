// name: BSTArray<ProcessListJobs::ActorProcessData,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (order: between 14078ba20 and 14078bc10; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 83, here 91)
// sub_14078ba50: BSTArray-style append-slot helper; allocates a 0x10-byte slot via callee and zeroes it.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFn {
    void* vt;
    void* self;
};
struct Slot {
    unsigned long long q;
    unsigned d;
    unsigned char b;
};
}

extern "C" unsigned sub_14078ba50(clib::BSTArray<void>* array /* src: GUESS (medium) */) noexcept {
    AllocFn allocFn;  // src: GUESS (medium)
    allocFn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFn.self = array;
    unsigned slotIndex;  // src: GUESS (medium)
    try {
        slotIndex = BSTArrayBase_AddUninitialized(&array->size, &allocFn, array->capacity, 0x10);  // src: GUESS (low)
        // 0xFFFFFFFF means the allocator failed; nothing to initialise.
        if (slotIndex != 0xFFFFFFFFu) {
            Slot* slot = &((Slot*)(*(char**)array))[(unsigned long long)slotIndex];  // src: GUESS (medium)
            slot->q = 0;
            slot->d = 0;
            slot->b = 0;
        }
    } catch (...) {
        throw;
    }
    return slotIndex;  // src: GUESS (low)
}
