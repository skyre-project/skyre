// name: hkpPointToPathConstraintData::hkpPointToPathConstraintData  // src: EXE (constructor, RTTI: sets the vtable of hkpPointToPathConstraintData and the reference count)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140b73660_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpPointToPathConstraintData at the same offsets
struct Struct_140b73660_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long userData;           // 10  src: GUESS (medium)
    unsigned short bridgeAtom;               // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x16];
    unsigned long long path;           // 30
    unsigned int maxFrictionForce;                 // 38
    unsigned char angularConstrainedDOF;                // 3C
    unsigned char _pad_3D[0x3];
    unsigned int diagonalXA;  // 40  src: GUESS (low)
    unsigned char _pad_44[0xC];
    unsigned char columnYA[0x4];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int diagonalYA;                 // 54  src: GUESS (low)
    unsigned char _pad_58[0x8];
    unsigned char columnZA[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int diagonalZA;                 // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
    unsigned char translationA[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int diagonalXB;                 // 80  src: GUESS (low)
    unsigned char _pad_84[0xC];
    unsigned char columnYB[0x4];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int diagonalYB;                 // 94  src: GUESS (low)
    unsigned char _pad_98[0x8];
    unsigned char columnZB[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int diagonalZB;                 // A8  src: GUESS (low)
    unsigned char _pad_AC[0x4];
    unsigned char translationB[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b73660_a1) == 0xB8, "Struct_140b73660_a1 layout");
}

extern "C" char DAT_1419f3000[];
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360

extern "C" char* sub_140b73660(Struct_140b73660_a1* self /* src: GUESS (high) */) {
    self->memSizeAndFlags = 0x1FFFF;
    self->vtbl = hkpPointToPathConstraintData_vftable;
    self->userData = 0;
    self->bridgeAtom = 1;
    self->path = 0;
    self->maxFrictionForce = 0;
    self->angularConstrainedDOF = 1;
    *(__m128*)&self->diagonalXA = _mm_setzero_ps();
    *(__m128*)&self->columnYA = _mm_setzero_ps();
    *(__m128*)&self->columnZA = _mm_setzero_ps();
    self->diagonalXA = 0x3F800000;
    self->diagonalYA = 0x3F800000;
    self->diagonalZA = 0x3F800000;
    (*(__m128*)&self->translationA) = _mm_setzero_ps();
    *(__m128*)&self->diagonalXB = _mm_setzero_ps();
    *(__m128*)&self->columnYB = _mm_setzero_ps();
    *(__m128*)&self->columnZB = _mm_setzero_ps();
    self->diagonalXB = 0x3F800000;
    self->diagonalYB = 0x3F800000;
    self->diagonalZB = 0x3F800000;
    *(__m128*)&self->translationB = _mm_setzero_ps();
    hkpBridgeConstraintAtom_init((char*)&self->bridgeAtom, (char*)self);
    return (char*)self;
}
