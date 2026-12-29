// name: hkbProxyModifier::hkbProxyModifier_140b148a0  // src: EXE (constructor, RTTI: sets the vtable of hkbProxyModifier after hkbNode and the reference count)
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b148a0_a_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b148a0_a_2 {
    unsigned char _pad_0[0xBC];
    unsigned char unkBC[0x4];  // BC  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b148a0_a_2) == 0xC0, "Struct_140b148a0_a_2 layout");
}

namespace {
// Struct_140b148a0_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b148a0_a {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
    long long unk30;                    // 30
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned short unk40;               // 40
    unsigned char unk42;                // 42
    unsigned char _pad_43[0x5];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0x7];
    long long unk50;                    // 50
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
    float unk60;  // 60
    unsigned char _pad_64[0xC];
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    long long unk80;                    // 80
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    unsigned char unk94;                // 94
    unsigned char _pad_95[0xB];
    float unkA0;  // A0
    unsigned char _pad_A4[0xC];
    unsigned int unkB0;                 // B0
    unsigned int unkB4;                 // B4
    unsigned int unkB8;                 // B8
    unsigned char _pad_BC[0x8];
    unsigned int unkC4;                 // C4
    unsigned int unkC8;                 // C8
    unsigned int unkCC;                 // CC
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    long long unkD8;                    // D8
    unsigned int unkE0;                 // E0
    unsigned int unkE4;                 // E4
    long long unkE8;                    // E8
    long long unkF0;                    // F0
    long long unkF8;                    // F8
    float unk100;                       // 100
    unsigned char _pad_104[0xC];
    long long unk110;                   // 110
    unsigned char unk118;               // 118
    unsigned char _pad_119[0x7];
};
static_assert(sizeof(Struct_140b148a0_a) == 0x120, "Struct_140b148a0_a layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e12d8[];
extern "C" char DAT_141865b90[];
extern "C" char DAT_1419ba670[];

extern "C" char* sub_140b148a0(Struct_140b148a0_a* a) {
    a->unk08 = 0x1FFFF;
    a->unk10 = 0;
    a->unk18 = 0;
    a->unk20 = 0;
    a->unk24 = 0x80000000u;
    a->unk28 = 0;
    a->unk00 = hkbNode_vftable;
    a->unk30 = 0;
    hkStringPtr_ctor_a76c0((char*)&a->unk38);
    a->unk40 = 0xFFFF;
    a->unk42 = 0;
    a->unk48 = 1;
    a->unk00 = hkbProxyModifier_vftable;
    a->unk50 = 0x3F800000LL;
    a->unk58 = 0x3DCCCCCDu;
    a->unk70 = 0x3D4CCCCDu;
    a->unk74 = 0x41200000u;
    a->unk78 = 4;
    a->unk7C = 0x41200000u;
    a->unk80 = 0x6F7F4345LL;
    a->unk88 = 0x42B40000u;
    a->unk8C = 0x3F800000u;
    a->unk90 = 0xA;
    a->unk94 = 0;
    _mm_store_ps(&a->unk60, _mm_load_ps((const float*)kVec4_0_1_0_0));
    _mm_store_ps(&a->unkA0, _mm_load_ps((const float*)kVec4_Zero_copy2));
    a->unkB0 = 0x3F4CCCCDu;
    a->unkB4 = 0x3E4CCCCDu;
    a->unkB8 = 0x3E19999Au;
    *(long long*)((Struct_140b148a0_a_2*)a)->unkBC = 0x40A00000LL;
    a->unkC4 = 0;
    a->unkC8 = 0x3F000000u;
    a->unkCC = 0xBF000000u;
    a->unkD0 = 0x3FD9999Au;
    a->unkD4 = 0x3ECCCCCDu;
    a->unkD8 = 0x42B40000LL;
    a->unkE0 = 0x1010000u;
    a->unkE4 = 0x1010100u;
    a->unkE8 = 0;
    a->unkF0 = 0;
    a->unkF8 = 0;
    _mm_store_ps(&a->unk100, _mm_load_ps((const float*)kVec4_Zero_copy2));
    a->unk110 = 0;
    a->unk118 = 1;
    return (char*)a;
}
