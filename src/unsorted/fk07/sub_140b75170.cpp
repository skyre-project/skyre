// name: hkpWheelConstraintData::hkpWheelConstraintData  // src: GUESS (confidence: high) (writes the class vtable, sets identity-like float blocks, returns this; source comment marks it as t)
// sub_140b75170: hkpWheelConstraintData ctor
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140b75170_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b75170_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned short unk20;  // 20
    unsigned char _pad_22[0xE];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0xC];
    float unk40;                        // 40
    unsigned int unk44;                 // 44
    unsigned char _pad_48[0x8];
    float unk50;  // 50
    unsigned char _pad_54[0x4];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x4];
    float unk60;  // 60
    unsigned char _pad_64[0xC];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0xC];
    float unk80;                        // 80
    unsigned int unk84;                 // 84
    unsigned char _pad_88[0x8];
    float unk90;  // 90
    unsigned char _pad_94[0x4];
    unsigned int unk98;  // 98
    unsigned char _pad_9C[0x4];
    float unkA0;  // A0
    unsigned char _pad_A4[0xC];
    unsigned short unkB0;               // B0
    unsigned char unkB2;                // B2
    unsigned char _pad_B3[0x1];
    unsigned int unkB4;                 // B4
    unsigned int unkB8;                 // B8
    unsigned short unkBC;               // BC
    unsigned char unkBE;                // BE
    unsigned char _pad_BF[0x1];
    unsigned long long unkC0;           // C0
    unsigned short unkC8;               // C8
    unsigned char unkCA;                // CA
    unsigned char _pad_CB[0x1];
    unsigned short unkCC;               // CC
    unsigned char unkCE;                // CE
    unsigned char _pad_CF[0x1];
    unsigned short unkD0;  // D0
    unsigned char _pad_D2[0xE];
    unsigned int unkE0;  // E0
    unsigned char _pad_E4[0xC];
    float unkF0;                        // F0
    unsigned int unkF4;                 // F4
    unsigned char _pad_F8[0x8];
    float unk100;  // 100
    unsigned char _pad_104[0x4];
    unsigned int unk108;  // 108
    unsigned char _pad_10C[0x4];
    unsigned int unk110;  // 110
    unsigned char _pad_114[0xC];
    float unk120;                       // 120
    unsigned int unk124;                // 124
    unsigned char _pad_128[0x8];
    float unk130;  // 130
    unsigned char _pad_134[0x4];
    unsigned int unk138;  // 138
    unsigned char _pad_13C[0x4];
    unsigned short unk140;              // 140
    unsigned char unk142;               // 142
    unsigned char _pad_143[0x5];
};
static_assert(sizeof(Struct_140b75170_a1) == 0x148, "Struct_140b75170_a1 layout");
}

extern "C" char vtbl_1419f3630[];

extern "C" void* sub_140b75170(Struct_140b75170_a1* a1) {
    a1->unk08 = 0x1FFFF;
    a1->unk00 = vtbl_1419f3630;
    a1->unk10 = 0;
    a1->unk20 = 2;
    a1->unkB0 = 9;
    a1->unkBC = 8;
    a1->unkC8 = 7;
    a1->unkCC = 7;
    a1->unkD0 = 4;
    a1->unk140 = 12;
    a1->unkB2 = 0;
    a1->unkBE = 0;
    a1->unkCA = 1;
    a1->unkCE = 2;
    a1->unkB4 = 0xBF000000;
    a1->unkB8 = 0x3F000000;
    a1->unkC0 = 0;

    __m128 z = _mm_setzero_ps();

    _mm_store_ps((float*)&a1->unkE0, z);
    _mm_store_ps(&a1->unkF0, z);
    _mm_store_ps(&a1->unk100, z);
    _ReadWriteBarrier();
    a1->unkE0 = 0x3F800000;
    a1->unkF4 = 0x3F800000;
    a1->unk108 = 0x3F800000;
    _ReadWriteBarrier();

    _mm_store_ps((float*)&a1->unk110, z);
    _mm_store_ps(&a1->unk120, z);
    _mm_store_ps(&a1->unk130, z);
    _ReadWriteBarrier();
    a1->unk110 = 0x3F800000;
    a1->unk124 = 0x3F800000;
    a1->unk138 = 0x3F800000;
    _ReadWriteBarrier();

    _mm_store_ps((float*)&a1->unk30, z);
    _mm_store_ps(&a1->unk40, z);
    _mm_store_ps(&a1->unk50, z);
    _ReadWriteBarrier();
    a1->unk30 = 0x3F800000;
    a1->unk44 = 0x3F800000;
    a1->unk58 = 0x3F800000;
    _ReadWriteBarrier();

    _mm_store_ps(&a1->unk60, z);
    _mm_store_ps((float*)&a1->unk70, z);
    _mm_store_ps(&a1->unk80, z);
    _mm_store_ps(&a1->unk90, z);
    _ReadWriteBarrier();
    a1->unk70 = 0x3F800000;
    a1->unk84 = 0x3F800000;
    a1->unk98 = 0x3F800000;
    _ReadWriteBarrier();

    _mm_store_ps(&a1->unkA0, z);
    a1->unk142 = 0;

    return a1;
}
