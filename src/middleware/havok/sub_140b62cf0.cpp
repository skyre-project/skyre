// name: hkpHingeConstraintData::hkpHingeConstraintData  // src: EXE (constructor, RTTI: sets the vtable of hkpHingeConstraintData and the reference count)
// Constructs an hkpHingeConstraintData in place: sets vtable, inits sub-object at +0x20, writes default fields.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140b62cf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpHingeConstraintData at the same offsets
struct Struct_140b62cf0_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char atoms[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned int unk30;                 // 30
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
    unsigned char _pad_A4[0x1E];
    unsigned char atoms_2dAng_freeRotationAxis;  // C2
    unsigned char _pad_C3[0x5];
};
static_assert(sizeof(Struct_140b62cf0_a1) == 0xC8, "Struct_140b62cf0_a1 layout");
}

extern "C" char DAT_1419f2c78[];
extern "C" void hkpHingeConstraintData_Atoms_ctor(void* p);  // 140b63600

extern "C" void* sub_140b62cf0(Struct_140b62cf0_a1* a1) {
    a1->unk08 = 0x1FFFF;
    a1->unk00 = hkpHingeConstraintData_vftable;
    a1->unk10 = 0;
    hkpHingeConstraintData_Atoms_ctor(&a1->atoms);
    _mm_store_ps((float*)&a1->unk30, _mm_setzero_ps());
    _mm_store_ps(&a1->unk40, _mm_setzero_ps());
    _mm_store_ps(&a1->unk50, _mm_setzero_ps());
    a1->unk30 = 0x3F800000;
    a1->unk44 = 0x3F800000;
    a1->unk58 = 0x3F800000;
    _mm_store_ps(&a1->unk60, _mm_setzero_ps());
    _mm_store_ps((float*)&a1->unk70, _mm_setzero_ps());
    _mm_store_ps(&a1->unk80, _mm_setzero_ps());
    _mm_store_ps(&a1->unk90, _mm_setzero_ps());
    a1->unk70 = 0x3F800000;
    a1->unk84 = 0x3F800000;
    a1->unk98 = 0x3F800000;
    _mm_store_ps(&a1->unkA0, _mm_setzero_ps());
    a1->atoms_2dAng_freeRotationAxis = 0;
    return a1;
}
