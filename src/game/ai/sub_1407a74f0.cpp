#include <new>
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

namespace {
// the five pairs and the number after them, copied one by one
struct PairNumbers_7a74f0 {
    float values[5][2];
    unsigned int unk28;
    PairNumbers_7a74f0(const PairNumbers_7a74f0& other) { *this = other; }
    PairNumbers_7a74f0& operator=(const PairNumbers_7a74f0& other) {
        for (int i = 0; i < 5; i++) {
            for (int j = 0; j < 2; j++) {
                values[i][j] = other.values[i][j];
            }
        }
        unk28 = other.unk28;
        return *this;
    }
};
struct Point_7a74f0 {
    float x, y, z;
};
struct NamePart_7a74f0 {
    void* text;
    NamePart_7a74f0(const NamePart_7a74f0& other) { BSFixedString_ctor_b1040(this, (void*)&other); }
};
struct Part_7a74f0 {
    NamePart_7a74f0 name;        // 00
    PairNumbers_7a74f0 numbers;  // 08
    Point_7a74f0 point;          // 34
};
}

// body: MUDCRAB (unmapped/support/Part71cc20.cpp)
extern "C" void* sub_1407a74f0(Struct_1407a74f0_dst* dst /* src: GUESS (medium) */, Struct_1407a74f0_src* src /* src: GUESS (medium) */) {
    new (dst) Part_7a74f0(*(Part_7a74f0*)src);
    return dst;
}
