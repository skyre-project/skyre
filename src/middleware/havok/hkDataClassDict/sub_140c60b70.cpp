// name: hkSerializeMultiMap::allocNode_140c60b70  // src: GUESS (confidence: medium) (takes a node from the free list or adds one to the array and returns its index)
// sub_140c60b70: free-list pop (fall-through) or append-with-grow on struct at a1 (+0x20 free head, +8 count, +0xC cap|flags).
#include "global_names.h"  // global names

namespace {
// Struct_140c60b70_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c60b70_unk00_el {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c60b70_unk00_el) == 0x10, "Struct_140c60b70_unk00_el layout");
}

namespace {
// Struct_140c60b70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c60b70_a1 {
    Struct_140c60b70_unk00_el* entries;   // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    int firstFreeIndex;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c60b70_a1) == 0x28, "Struct_140c60b70_a1 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" long long sub_140c60b70(Struct_140c60b70_a1* self /* src: GUESS (medium) */) {
    long long result = self->firstFreeIndex;
    if ((int)result != -1) {
        self->firstFreeIndex = self->entries[result].unk08;
        return result;
    }
    unsigned unk08 = self->count;
    if (unk08 == (self->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)self, 0x10);
    ++self->count;
    return unk08;
}
