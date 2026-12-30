// name: hkpEntity::hkpEntity  // src: LE_MAP (??0hkpEntity@@IAE@PBVhkpShape@@@Z, matched by the vtables it references: hkpEntity,hkpMaxSizeMotion)
// sub_140b4b7c0: hkpEntity-like ctor
#include "types/hkpShape.h"

namespace {
// Struct_140b4b7c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4b7c0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xCA];
    short unkD2;                        // D2
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned char _pad_DC[0x4];
    long long unkE0;                    // E0
    unsigned int unkE8;                 // E8
    unsigned char _pad_EC[0x4];
    long long unkF0;                    // F0
    unsigned int unkF8;                 // F8
    unsigned short unkFC;               // FC
    unsigned char _pad_FE[0x2];
    long long unk100;                   // 100
    unsigned int unk108;                // 108
    unsigned char _pad_10C[0x4];
    long long unk110;                   // 110
    unsigned int unk118;                // 118
    unsigned int unk11C;                // 11C
    long long unk120;                   // 120
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    long long unk130;                   // 130
    unsigned char _pad_138[0x1];
    char unk139;  // 139
    unsigned char _pad_13A[0x2];
    unsigned int unk13C;                // 13C
    long long unk140;                   // 140
    unsigned int unk148;                // 148
    unsigned char _pad_14C[0x4];
    void* motion;  // 150  src: GUESS (medium)
    unsigned char _pad_158[0x120];
    long long unk278;  // 278
    unsigned char _pad_280[0x10];
    long long unk290;                   // 290
    unsigned int unk298;                // 298
    unsigned char _pad_29C[0x4];
    long long unk2A0;                   // 2A0
    unsigned int unk2A8;                // 2A8
    unsigned char _pad_2AC[0x4];
    long long unk2B0;                   // 2B0
    long long unk2B8;                   // 2B8
    unsigned int unk2C0;                // 2C0
    unsigned char _pad_2C4[0x4];
};
static_assert(sizeof(Struct_140b4b7c0_self) == 0x2C8, "Struct_140b4b7c0_self layout");
}
extern "C" char vtbl_1419eb6f8[];
extern "C" char vtbl_1419eb610[];
extern "C" void hkpWorldObject_ctor_5db20(void*, void*, int);  // 140b5db20
extern "C" void hkpMotion_ctor_4f2f0(void*);  // 140b4f2f0

extern "C" char* sub_140b4b7c0(Struct_140b4b7c0_self* self, hkpShape* shape /* src: GUESS (medium) */) {
    hkpWorldObject_ctor_5db20(self, shape, 1);
    self->vtbl = vtbl_1419eb6f8;
    volatile float z = 0.0f;
    int bits = *(volatile int*)&z;
    self->unkD2 = bits >> 16;
    self->unkD4 = 0x3F000000;
    self->unkD8 = 0x3ECCCCCD;
    self->unk100 = 0;
    self->unk108 = 0x80000000;
    self->unk110 = 0;
    self->unk118 = 0;
    self->unk11C = 0x80000000;
    self->unk120 = 0;
    self->unk128 = 0;
    self->unk12C = 0x80000000;
    self->unk140 = 0;
    self->unk148 = 0x1030000;
    hkpMotion_ctor_4f2f0(&self->motion);
    self->motion = vtbl_1419eb610;
    self->unk278 = 0;
    self->unk290 = 0;
    self->unk298 = 0x80000000;
    self->unk2A0 = 0;
    self->unk2A8 = 0x80000000;
    self->unk2B0 = 0;
    self->unkFC = 0xFFFF;
    self->unk130 = 0;
    self->unk2B8 = 0;
    self->unkE0 = 0;
    self->unkF8 = 0;
    self->unk139 = 0;
    self->unkF0 = 0;
    self->unk13C = 0xFFFFFFFF;
    self->unkE8 = 0x3F800000;
    self->unk2C0 = 0xFFFFFFFF;
    return (char*)self;
}
