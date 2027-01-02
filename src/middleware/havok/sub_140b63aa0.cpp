// name: hkpConstraintInstance::getPivotsInWorld  // src: HAVOK_SDK (between matched neighbours of the same object 0.985; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpConstraintInstance::getPivotsInWorld(hkVector4 &,hkVector4 &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b63aa0: fetch two __m128 values via sub_140b88300/sub_140b883d0, then call sub_140aa71c0 for a2 and a3.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpConstraintInstance.h"
#include "types/_hk.h"
#include <intrin.h>

namespace {
// Struct_140b63aa0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b63aa0_v6 {
    unsigned char _pad_0[0x30];
    char* mat;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140b63aa0_v6) == 0x38, "Struct_140b63aa0_v6 layout");
}

namespace {
// Struct_140b63aa0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b63aa0_v9 {
    unsigned char _pad_0[0x30];
    char* transform;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b63aa0_v9) == 0x38, "Struct_140b63aa0_v9 layout");
}

extern "C" char* hkpConstraintPivotsUtil_getPivotA(char* data);  // 140b88300
extern "C" char* hkpConstraintDataUtils_getPivotTransform_Address(char* self);  // 140b883d0
extern "C" void hkVector4_setTransformedPos_a71c0(void* a, void* b, void* c);  // 140aa71c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b63aa0(hkpConstraintInstance* self, clib::hkVector4f* pivotAinW, clib::hkVector4f* pivotBinW) {
    hkpConstraintInstance* c = self;
    __m128 pivotA = *(__m128*)hkpConstraintPivotsUtil_getPivotA((char*)(void*)c->data);
    __m128 pivotInB = *(__m128*)hkpConstraintDataUtils_getPivotTransform_Address((char*)(void*)c->data);
    Struct_140b63aa0_v9* unk28 = (Struct_140b63aa0_v9*)(void*)c->entities[0];
    char* p = unk28->transform;
    Struct_140b63aa0_v6* unk30 = (Struct_140b63aa0_v6*)(void*)c->entities[1];
    char* mat = unk30->mat;
    hkVector4_setTransformedPos_a71c0(pivotAinW, p, &pivotA);
    hkVector4_setTransformedPos_a71c0(pivotBinW, mat, &pivotInB);
}
