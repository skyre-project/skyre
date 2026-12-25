// name: hkSerializeMultiMap::allocNode_140c74e00  // src: GUESS (confidence: medium) (takes a node from the free list or adds one to the array and returns its index)
// sub_140c74e00: pop next index from free-list (+0x20) or allocate a new slot
#include "global_names.h"  // global names

namespace {
// Struct_140c74e00_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c74e00_unk00_el {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_140c74e00_unk00_el) == 0x8, "Struct_140c74e00_unk00_el layout");
}

namespace {
// Struct_140c74e00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c74e00_a1 {
    Struct_140c74e00_unk00_el* unk00;   // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x10];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c74e00_a1) == 0x28, "Struct_140c74e00_a1 layout");
}
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140c74e00(Struct_140c74e00_a1* self /* src: GUESS (medium) */) {
    long long result = self->unk20;
    if ((int)result == -1) {
        unsigned unk08 = self->unk08;
        if (unk08 == (self->unk0C & 0x3fffffffu))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)self, 8);
        ++*(int*)&self->unk08;
        return unk08;
    } else {
        self->unk20 = self->unk00[result].unk04;
    }
    return result;
}
