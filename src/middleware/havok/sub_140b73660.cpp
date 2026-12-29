// name: hkpPointToPathConstraintData::hkpPointToPathConstraintData  // src: EXE (constructor, RTTI: sets the vtable of hkpPointToPathConstraintData and the reference count)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140b73660_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpPointToPathConstraintData at the same offsets
struct Struct_140b73660_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x16];
    unsigned long long path;           // 30
    unsigned int maxFrictionForce;                 // 38
    unsigned char angularConstrainedDOF;                // 3C
    unsigned char _pad_3D[0x3];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0xC];
    unsigned char unk50[0x4];           // 50  src: SHAPE (embedded object: address only)
    unsigned int unk54;                 // 54
    unsigned char _pad_58[0x8];
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
    unsigned int unk68;                 // 68
    unsigned char _pad_6C[0x4];
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned int unk80;                 // 80
    unsigned char _pad_84[0xC];
    unsigned char unk90[0x4];           // 90  src: SHAPE (embedded object: address only)
    unsigned int unk94;                 // 94
    unsigned char _pad_98[0x8];
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
    unsigned int unkA8;                 // A8
    unsigned char _pad_AC[0x4];
    unsigned char unkB0[0x8];  // B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b73660_a1) == 0xB8, "Struct_140b73660_a1 layout");
}

extern "C" char DAT_1419f3000[];
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360

extern "C" char* sub_140b73660(Struct_140b73660_a1* a1) {
    a1->unk08 = 0x1FFFF;
    a1->unk00 = hkpPointToPathConstraintData_vftable;
    a1->unk10 = 0;
    a1->unk18 = 1;
    a1->path = 0;
    a1->maxFrictionForce = 0;
    a1->angularConstrainedDOF = 1;
    *(__m128*)&a1->unk40 = _mm_setzero_ps();
    *(__m128*)&a1->unk50 = _mm_setzero_ps();
    *(__m128*)&a1->unk60 = _mm_setzero_ps();
    a1->unk40 = 0x3F800000;
    a1->unk54 = 0x3F800000;
    a1->unk68 = 0x3F800000;
    (*(__m128*)&a1->unk70) = _mm_setzero_ps();
    *(__m128*)&a1->unk80 = _mm_setzero_ps();
    *(__m128*)&a1->unk90 = _mm_setzero_ps();
    *(__m128*)&a1->unkA0 = _mm_setzero_ps();
    a1->unk80 = 0x3F800000;
    a1->unk94 = 0x3F800000;
    a1->unkA8 = 0x3F800000;
    *(__m128*)&a1->unkB0 = _mm_setzero_ps();
    hkpBridgeConstraintAtom_init((char*)&a1->unk18, (char*)a1);
    return (char*)a1;
}
