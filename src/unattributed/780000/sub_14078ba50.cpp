// name: BSTArray<ProcessListJobs::ActorProcessData,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (order: between 14078ba20 and 14078bc10; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 83, here 91)
// sub_14078ba50: BSTArray-style append-slot helper; allocates a 0x10-byte slot via callee and zeroes it.
#include "array_add_item.h"

namespace {
struct Slot {
    unsigned long long q;
    unsigned d;
    unsigned char b;
};
}

extern "C" unsigned sub_14078ba50(clib::BSTArray<Slot>* array /* src: GUESS (medium) */) throw(...) {
    unsigned index = array_add_item::AddUninitialized(array);
    if (index != array_add_item::kNoMemory) {
        Slot* slot = &array->items[index];
        slot->q = 0;
        slot->d = 0;
        slot->b = 0;
    }
    return index;  // src: GUESS (low)
}
