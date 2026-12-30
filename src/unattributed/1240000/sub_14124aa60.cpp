// name: BSTSmallArray_AppendRecord  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, then copies three dwords; inline/heap bit selects sto)
// Append a 3-dword record into a BSTSmallArray-style array; returns slot index or -1.
#include "global_names.h"  // global names

namespace {
// Struct_14124aa60_records_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124aa60_records_el {
    unsigned char point[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14124aa60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124aa60_self {
    unsigned int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* records;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x70];
    unsigned char count[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14124aa60_self) == 0x88, "Struct_14124aa60_self layout");
}
namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}
extern "C" char DAT_141ac7468[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sizeField, void* alloc, unsigned int cap, unsigned int elemSize);  // 140ce0a20

extern "C" unsigned sub_14124aa60(Struct_14124aa60_self* self /* src: GUESS (high) */, unsigned* record /* src: GUESS (high) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_120_vftable;
    allocator.self = self;
    unsigned slotIndex;  // src: GUESS (medium)
    try {
        slotIndex = BSTArrayBase_AddUninitialized(&self->count, &allocator, self->capacityFlags & 0x7FFFFFFFu, 0xCu);
    } catch (...) { throw; }
    if (slotIndex != 0xFFFFFFFFu) {
        char* records;  // src: GUESS (medium)
        // high bit of the count word selects inline storage vs. heap pointer
        if ((int)self->capacityFlags >= 0)
            records = (char*)self->records;
        else
            records = (char*)&self->records;
        unsigned* slot = (unsigned*)&((Struct_14124aa60_records_el*)records)[slotIndex];  // src: GUESS (medium)
        slot[0] = record[0];
        slot[1] = record[1];
        slot[2] = record[2];
    }
    return slotIndex;  // src: GUESS (low)
}
