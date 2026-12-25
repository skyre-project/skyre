// name: MovementTypeData::MovementTypeData(const MovementTypeData&)  // src: GUESS (confidence: medium) (copies the name string and the table of 5 speed pairs with the rotation speeds; MovementMessageMovementTypeChange keeps a copy)

namespace {
// Struct_1407a74f0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
#include "skd_ints.h"

namespace {
// Struct_1407a74f0_dstWord: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407a74f0_dstWord {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}
struct Struct_1407a74f0_dst {
    unsigned char _pad_0[0xC];
    unsigned unk0C;  // 0C
    unsigned char _pad_10[0x20];
    unsigned int unk30;                 // 30
    unsigned char unk34[0x8];           // 34
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_1407a74f0_dst) == 0x40, "Struct_1407a74f0_dst layout");
}

namespace {
// Struct_1407a74f0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407a74f0_src {
    unsigned char _pad_0[0x30];
    unsigned int unk30;                 // 30
    unsigned char unk34[0x8];           // 34
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_1407a74f0_src) == 0x40, "Struct_1407a74f0_src layout");
}
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" void* sub_1407a74f0(Struct_1407a74f0_dst* dst /* src: GUESS (medium) */, Struct_1407a74f0_src* src /* src: GUESS (medium) */) {
    BSFixedString_ctor_b1040(dst, src);
    s64 pairsLeft = 5;  // src: GUESS (low)
    unsigned* dstWord = &dst->unk0C;  // src: GUESS (medium)
    s64 srcDelta = (char*)src - (char*)dst;  // src: GUESS (medium)
    do {
        dstWord[-1] = *(unsigned*)&((Struct_1407a74f0_dstWord*)((char*)dstWord + srcDelta))[-1].unk04;
        *dstWord = *(unsigned*)((char*)dstWord + srcDelta);
        dstWord += 2;
        --pairsLeft;
    } while (pairsLeft);
    // copy the trailing fields that the loop above does not cover
    dst->unk30 = src->unk30;
    (*(unsigned long long*)&dst->unk34) = (*(unsigned long long*)&src->unk34);
    dst->unk3C = src->unk3C;
    return dst;
}
