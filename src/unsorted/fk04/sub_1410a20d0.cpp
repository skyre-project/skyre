// name: hkpConstraintProjector::hkpConstraintProjector  // src: GUESS (confidence: high) (sets defaults and applies a preset; the object goes straight into hkpConstraintProjector::project)
// sub_1410a20d0: initializes a 0x40-byte preset struct and applies preset overrides for cases 1..3.
#include <stdint.h>

namespace {
// Struct_1410a20d0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a20d0_a1_2 {
    unsigned char _pad_0[0x34];
    unsigned int unk34;  // 34
};
static_assert(sizeof(Struct_1410a20d0_a1_2) == 0x38, "Struct_1410a20d0_a1_2 layout");
}

namespace {
// Struct_1410a20d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a20d0_a1 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned char unk3C;                // 3C
    unsigned char unk3D;                // 3D
    unsigned short unk3E;               // 3E
};
static_assert(sizeof(Struct_1410a20d0_a1) == 0x40, "Struct_1410a20d0_a1 layout");
}

extern "C" void sub_1410a20d0(Struct_1410a20d0_a1* object /* src: GUESS (low) */, int a2) {
    object->unk00 = 3;
    object->unk04 = 2;
    object->unk08 = 2;
    object->unk0C = 0x3F800000;
    object->unk10 = 0x3F800000;
    object->unk14 = 0x3F800000;
    object->unk18 = 0x3F800000;
    object->unk20 = 0;
    object->unk28 = 0;
    object->unk2C = 0x3F800000;
    object->unk30 = 0x3F800000;
    object->unk38 = 0;
    *(uint32_t*)&object->unk3C = 0x01010000;

    switch (a2) {
    case 1:
        object->unk3C = 1;
        object->unk3D = 1;
        break;
    case 2:
        object->unk04 = 1;
        object->unk08 = 1;
        object->unk0C = 0x3F000000;
        object->unk38 = 0x3F333333;
        object->unk3C = 1;
        break;
    case 3:
        object->unk04 = 0x10;
        object->unk08 = 1;
        *(uint64_t*)&object->unk2C = 0;
        object->unk38 = 0x3F800000;
        ((Struct_1410a20d0_a1_2*)object)->unk34 = 0x3F800000;
        object->unk3C = 1;
        object->unk3E = 0;
        break;
    default:
        break;
    }
}
