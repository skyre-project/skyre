// name: hkU16ArrayStructAssign  // src: GUESS (confidence: low) (grows u16 array at +0x40 via GrowWithGap, copies elements and header dwords, returns +0x3C; owning c)
// sub_14106bd20: struct assign (grow u16 array at +0x40 if needed, copy elements, copy header dwords, return +0x3C)
#include <windows.h>

namespace {
// Struct_14106bd20_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14106bd20_dst {
    char unk00;  // 00
    unsigned char _pad_1[0x3];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int tailDword;                 // 3C  src: GUESS (low)
    void* items;                        // 40  src: GUESS (medium)
    unsigned int capacity;                 // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    unsigned int count;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14106bd20_dst) == 0x58, "Struct_14106bd20_dst layout");
}

namespace {
// Struct_14106bd20_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14106bd20_src {
    char unk00;  // 00
    unsigned char _pad_1[0x3];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int tailDword;                 // 3C  src: GUESS (low)
    void* items;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int count;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14106bd20_src) == 0x58, "Struct_14106bd20_src layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" unsigned long long sub_14106bd20(Struct_14106bd20_dst* dstp /* src: GUESS (medium) */, Struct_14106bd20_src* srcp /* src: GUESS (medium) */) {
    Struct_14106bd20_dst* dst = dstp;  // src: GUESS (medium)
    Struct_14106bd20_src* src = srcp;  // src: GUESS (medium)
    unsigned srcCount = src->count;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    unsigned dstCount, dstCap;  // src: GUESS (medium)
    bool grown;  // src: GUESS (medium)
    // grow the u16 array at +0x40 only when the source count needs more room
    if (!srcCount || (dstCount = dst->count, srcCount == dstCount) || (dstCap = dst->capacity, srcCount <= dstCap) || ((dstCap) ? (grown = BSTArrayHeapAllocator_Reallocate(&dst->items, srcCount, dstCount, 0, 0, 2)) : (grown = BSTArrayHeapAllocator_Allocate(&dst->items, srcCount, i + 2)), grown)) {
        dst->count = srcCount;
    }
    if (src->count) {
        do {
            *(unsigned short*)((char*)dst->items + 2 * i) =
                *(unsigned short*)((char*)src->items + 2 * i);
            i = i + 1;
        } while (i < src->count);
    }
    // copy the header block field by field (byte flag at +0x0, dwords up to +0x3C)
    dst->unk00 = src->unk00;
    dst->unk04 = src->unk04;
    dst->unk08 = src->unk08;
    dst->unk0C = src->unk0C;
    dst->unk10 = src->unk10;
    dst->unk14 = src->unk14;
    dst->unk18 = src->unk18;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    dst->unk24 = src->unk24;
    dst->unk28 = src->unk28;
    dst->unk2C = src->unk2C;
    dst->unk30 = src->unk30;
    dst->unk34 = src->unk34;
    dst->unk38 = src->unk38;
    unsigned tailDword = src->tailDword;  // src: GUESS (low)
    dst->tailDword = tailDword;
    return tailDword;  // src: GUESS (low)
}
