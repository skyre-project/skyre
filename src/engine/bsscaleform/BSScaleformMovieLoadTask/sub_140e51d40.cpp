// name: InitStyleSlots  // src: GUESS (confidence: low) (zeroes five 0x10-stride slots, sets presence bitmask at +0x50, writes default green color, returns s)
// sub_140e51d40: initializes a 5-slot 0x54-byte style/color block and its presence bitmask at +0x50.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140e51d40_a0: the fields this code uses; src: SHAPE (31 accesses, class not known)
struct Struct_140e51d40_a0 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned char unk0C;                // 0C
    unsigned char _pad_D[0x3];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char unk1C;                // 1C
    unsigned char _pad_1D[0x3];
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char unk2C;                // 2C
    unsigned char _pad_2D[0x3];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned char unk3C;                // 3C
    unsigned char _pad_3D[0x3];
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned char color[0x4];           // 48  src: GUESS (medium)
    unsigned char unk4C;                // 4C
    unsigned char _pad_4D[0x3];
    unsigned char presentMask;  // 50  src: GUESS (medium)
};
}

namespace {
struct RGBA {
    uint8_t b;
    uint8_t g;
    uint8_t r;
    uint8_t a;
};
}

extern "C" void* sub_140e51d40(char* self /* src: GUESS (medium) */) {
    *(uint64_t*)&((Struct_140e51d40_a0*)self)->unk14 = 0;
    ((Struct_140e51d40_a0*)self)->unk10 = 0;
    ((Struct_140e51d40_a0*)self)->unk1C = 0;
    _ReadWriteBarrier();

    *(uint64_t*)&((Struct_140e51d40_a0*)self)->unk24 = 0;
    ((Struct_140e51d40_a0*)self)->unk20 = 0;
    ((Struct_140e51d40_a0*)self)->unk2C = 0;
    _ReadWriteBarrier();

    *(uint64_t*)&((Struct_140e51d40_a0*)self)->unk34 = 0;
    ((Struct_140e51d40_a0*)self)->unk30 = 0;
    ((Struct_140e51d40_a0*)self)->unk3C = 0;
    _ReadWriteBarrier();

    *(uint64_t*)&((Struct_140e51d40_a0*)self)->unk44 = 0;
    ((Struct_140e51d40_a0*)self)->unk40 = 0;
    ((Struct_140e51d40_a0*)self)->unk4C = 0;
    _ReadWriteBarrier();

    // Slot 0 at +0x00 with the presence bit for slot 4 (+0x50) set first.
    ((Struct_140e51d40_a0*)self)->presentMask = 1;
    *(uint64_t*)((uint8_t*)self + 0x00) = 0;
    ((Struct_140e51d40_a0*)self)->unk08 = 0;
    ((Struct_140e51d40_a0*)self)->unk0C = 3;
    _ReadWriteBarrier();

    ((Struct_140e51d40_a0*)self)->presentMask |= 2;
    *(uint64_t*)&((Struct_140e51d40_a0*)self)->unk10 = 0;
    ((Struct_140e51d40_a0*)self)->unk18 = 0;
    ((Struct_140e51d40_a0*)self)->unk1C = 2;
    _ReadWriteBarrier();

    ((Struct_140e51d40_a0*)self)->presentMask |= 4;
    *(uint64_t*)&((Struct_140e51d40_a0*)self)->unk20 = 0;
    ((Struct_140e51d40_a0*)self)->unk28 = 0;
    ((Struct_140e51d40_a0*)self)->unk2C = 1;
    _ReadWriteBarrier();

    ((Struct_140e51d40_a0*)self)->presentMask |= 8;
    *(int64_t*)&((Struct_140e51d40_a0*)self)->unk30 = -0x1000000LL;
    ((Struct_140e51d40_a0*)self)->unk38 = 0;
    ((Struct_140e51d40_a0*)self)->unk3C = 0x18;
    _ReadWriteBarrier();

    // Last slot: opaque green (b=0, g=0xFF, r=0, a=0) stored as one 4-byte write.
    ((Struct_140e51d40_a0*)self)->presentMask |= 0x10;
    *(uint64_t*)&((Struct_140e51d40_a0*)self)->unk40 = 0;
    RGBA color;  // src: GUESS (medium)
    color.b = 0;
    color.g = 0xFF;
    color.r = 0;
    color.a = 0;
    *(RGBA*)&((Struct_140e51d40_a0*)self)->color[0] = color;
    ((Struct_140e51d40_a0*)self)->unk4C = 0x21;

    return self;  // src: GUESS (low)
}
