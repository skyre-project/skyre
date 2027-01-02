// name: hkpHingeConstraintData::hkpHingeConstraintData  // src: EXE (constructor, RTTI: sets the vtable of hkpHingeConstraintData and the reference count)
// Constructs an hkpHingeConstraintData in place: sets vtable, inits sub-object at +0x20, writes default fields.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140b62cf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpHingeConstraintData at the same offsets
struct Struct_140b62cf0_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long userData;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char atoms[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned int diagonalXA;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0xC];
    float columnYA;                        // 40  src: GUESS (low)
    unsigned int diagonalYA;                 // 44  src: GUESS (low)
    unsigned char _pad_48[0x8];
    float columnZA;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    unsigned int diagonalZA;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    float translationA;  // 60  src: GUESS (low)
    unsigned char _pad_64[0xC];
    unsigned int diagonalXB;  // 70  src: GUESS (low)
    unsigned char _pad_74[0xC];
    float columnYB;                        // 80  src: GUESS (low)
    unsigned int diagonalYB;                 // 84  src: GUESS (low)
    unsigned char _pad_88[0x8];
    float columnZB;  // 90  src: GUESS (low)
    unsigned char _pad_94[0x4];
    unsigned int diagonalZB;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
    float translationB;  // A0  src: GUESS (low)
    unsigned char _pad_A4[0x1E];
    unsigned char atoms_2dAng_freeRotationAxis;  // C2
    unsigned char _pad_C3[0x5];
};
static_assert(sizeof(Struct_140b62cf0_a1) == 0xC8, "Struct_140b62cf0_a1 layout");
}

extern "C" char DAT_1419f2c78[];
extern "C" void hkpHingeConstraintData_Atoms_ctor(void* p);  // 140b63600

extern "C" void* sub_140b62cf0(Struct_140b62cf0_a1* self /* src: GUESS (high) */) {
    self->memSizeAndFlags = 0x1FFFF;
    self->vtbl = hkpHingeConstraintData_vftable;
    self->userData = 0;
    hkpHingeConstraintData_Atoms_ctor(&self->atoms);
    _mm_store_ps((float*)&self->diagonalXA, _mm_setzero_ps());
    _mm_store_ps(&self->columnYA, _mm_setzero_ps());
    _mm_store_ps(&self->columnZA, _mm_setzero_ps());
    self->diagonalXA = 0x3F800000;
    self->diagonalYA = 0x3F800000;
    self->diagonalZA = 0x3F800000;
    _mm_store_ps(&self->translationA, _mm_setzero_ps());
    _mm_store_ps((float*)&self->diagonalXB, _mm_setzero_ps());
    _mm_store_ps(&self->columnYB, _mm_setzero_ps());
    _mm_store_ps(&self->columnZB, _mm_setzero_ps());
    self->diagonalXB = 0x3F800000;
    self->diagonalYB = 0x3F800000;
    self->diagonalZB = 0x3F800000;
    _mm_store_ps(&self->translationB, _mm_setzero_ps());
    self->atoms_2dAng_freeRotationAxis = 0;
    return self;
}
