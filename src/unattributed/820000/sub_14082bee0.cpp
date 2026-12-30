// name: BSTArray<BSTTuple<float,CombatInventoryItem*>,BSTSmallArrayHeapAllocator<2048>>::InsertUninitialized  // src: FO4_PDB (order: BSTArray<BSTTuple<float,CombatInventoryItem * __ptr64>,BSTSmallArrayHeapAllocator<2048> >::InsertUninitialized; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 77, here 87)
// sub_14082bee0: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0ab0 (array insert/grow helper, elem size 0x10).
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14082bee0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14082bee0_data;

namespace {
// Struct_14082bee0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082bee0_self {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x7F8];
    unsigned char count[0x8];  // 808  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14082bee0_self) == 0x810, "Struct_14082bee0_self layout");
}

extern "C" char DAT_141947440[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct FunctorSlots {
    void* v[4];
};
}

extern "C" bool sub_14082bee0(Struct_14082bee0_self* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    FunctorSlots allocator;  // src: GUESS (medium)
    allocator.v[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_2048_vftable;
    allocator.v[1] = self;
    try {
        // Flag sign bit selects inline storage (+8) versus a heap pointer stored at +8.
        Opaque_14082bee0_data* data = (Opaque_14082bee0_data*)((self->capacity >= 0) ? (char*)self->entries : (char*)&self->entries);  // src: GUESS (medium)
        return BSTArrayBase_InsertUninitialized(&self->count, &allocator, data,
                                                (unsigned int)self->capacity & 0x7FFFFFFFu, index, 0x10);
    } catch (...) {
        throw;
    }
}
