// name: GFxShapeWithStyles::GFxShapeWithStyles  // src: COMMUNITY (CrashLogger; the code agrees: constructed object is passed to GFxShapeWithStyles_SetToImage)
// sub_140e249e0: constructor for an 0xD0-byte object (vtable 0x141a3e7f0, base 0x141a3e628)
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140e249e0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e249e0_self_2 {
    unsigned char _pad_0[0xBC];
    unsigned char unkBC[0x8];           // BC  src: SHAPE (embedded object: address only)
    unsigned char unkC4[0x4];           // C4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e249e0_self_2) == 0xC8, "Struct_140e249e0_self_2 layout");
}

namespace {
// Struct_140e249e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e249e0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned short unk38;               // 38
    unsigned char _pad_3A[0x6];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned short unk50;               // 50
    unsigned short bitFlags;               // 52  src: GUESS (low)
    unsigned char _pad_54[0x4];
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned short unk68;               // 68
    unsigned char _pad_6A[0x6];
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned int unk80;                 // 80
    unsigned char _pad_84[0x4];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
    unsigned long long unkC0;           // C0
    unsigned int unkC8;                 // C8
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_140e249e0_self) == 0xD0, "Struct_140e249e0_self layout");
}

extern "C" char vtbl_141a3e628[];
extern "C" char vtbl_141a3e7f0[];

extern "C" void* sub_140e249e0(Struct_140e249e0_self* self, uint16_t bitFlags /* src: GUESS (medium) */) {
    self->vtbl = vtbl_141a3e628;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 1;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    _ReadWriteBarrier();
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk38 = 0;
    self->unk40 = 0;
    self->unk48 = 0;
    self->unk50 = 0;
    self->bitFlags = bitFlags;
    self->unk58 = 0;
    self->unk60 = 0;
    self->unk68 = 0;
    _ReadWriteBarrier();
    self->vtbl = vtbl_141a3e7f0;
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk80 = 0x1FF00000u;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unk98 = 0;
    self->unkA0 = 0;
    self->unkA8 = 0;
    self->unkB0 = 0;
    *(uint64_t*)((Struct_140e249e0_self_2*)self)->unkBC = 0;
    *(uint64_t*)((Struct_140e249e0_self_2*)self)->unkC4 = 0;
    _ReadWriteBarrier();
    *(uint8_t*)&self->unk38 |= 0xC0u;
    self->unkB8 = 0x42C80000ull;
    self->unkC0 = 0;
    self->unkC8 = 0;
    return self;
}
