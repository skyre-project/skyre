// name: hkFixedConstraintCinfo::SetFromCurrentTransforms  // src: GUESS (confidence: medium) (makes a fixed constraint at a world pivot from the current transforms of the two bodies, with the construction kit)
// sub_1410cf7a0: builds a 4-slot transform set from a1's virtual pass, a1[1], a1[3]/a1[4] +0x170 and a2, then runs the sub_140b8c*/8b* sequence.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410cf7a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410cf7a0_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410cf7a0_unk00) == 0x28, "Struct_1410cf7a0_unk00 layout");
}

namespace {
// Struct_1410cf7a0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410cf7a0_unk18 {
    unsigned char _pad_0[0x170];
    unsigned char unk170[0x8];  // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410cf7a0_unk18) == 0x178, "Struct_1410cf7a0_unk18 layout");
}

namespace {
// Struct_1410cf7a0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410cf7a0_v4 {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410cf7a0_v4) == 0x178, "Struct_1410cf7a0_v4 layout");
}

namespace {
// Struct_1410cf7a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410cf7a0_a1 {
    Struct_1410cf7a0_unk00* vtbl;      // 00  src: GUESS (medium)
    long long constraintData;                    // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    Struct_1410cf7a0_unk18* bodyA;      // 18  src: GUESS (medium)
    Struct_1410cf7a0_v4* bodyB;         // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410cf7a0_a1) == 0x28, "Struct_1410cf7a0_a1 layout");
}

struct Vec4 {
    float x, y, z, w;
};

extern "C" float DAT_141b5bde4;

extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" void hkpConstraintConstructionKit_begin(long long* s, void* a);  // 140b8b090
extern "C" void hkpConstraintConstructionKit_constrainAllLinearDof(char* self);  // 140b8b480
extern "C" int hkpConstraintConstructionKit_setAngularBasisA(char* self, const __m128* v);  // 140b8b510
extern "C" int hkpConstraintConstructionKit_setAngularBasisB(char* self, const __m128* v);  // 140b8b640
extern "C" void hkpConstraintConstructionKit_constrainAllAngularDof(char* self);  // 140b8b8f0
extern "C" unsigned hkpConstraintConstructionKit_setPivotA(char* self, Vec4* v);  // 140b8b980
extern "C" unsigned hkpConstraintConstructionKit_setPivotB(char* self, Vec4* v);  // 140b8ba40
extern "C" int hkpConstraintConstructionKit_setStrength(char* self, float f);  // 140b8c520
extern "C" void hkpConstraintConstructionKit_restoreStrength(char* self);  // 140b8c5e0
extern "C" void hkpConstraintConstructionKit_end(char* self);  // 140b8c710

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410cf7a0(Struct_1410cf7a0_a1* self /* src: GUESS (medium) */, const __m128* bodyXform /* src: GUESS (medium) */) {
    __m128 constructionKit[3];
    // retail: two 0x40 blocks (rsp0-0x88, rsp0-0x48): sub_140aa4460 writes 4 vectors, the 4th is v8 / v10
    __m128 dofBasisInA[4];
    Vec4* pivotInA = (Vec4*)&dofBasisInA[3];
    __m128 dofBasisInB[4];
    Vec4* pivotInB = (Vec4*)&dofBasisInB[3];
    (*(void (**)(void*))(self->vtbl)->unk20)(self);
    hkpConstraintConstructionKit_begin((long long*)constructionKit, (void*)self->constraintData);
    Struct_1410cf7a0_v4* unk20 = self->bodyB;
    hkTransform_setMulInverseMul_a4460(dofBasisInA, (const __m128*)(self->bodyA)->unk170, bodyXform);
    hkTransform_setMulInverseMul_a4460(dofBasisInB, (const __m128*)&unk20->transform, bodyXform);
    hkpConstraintConstructionKit_setPivotA((char*)constructionKit, pivotInA);
    hkpConstraintConstructionKit_setAngularBasisA((char*)constructionKit, dofBasisInA);
    hkpConstraintConstructionKit_setPivotB((char*)constructionKit, pivotInB);
    hkpConstraintConstructionKit_setAngularBasisB((char*)constructionKit, dofBasisInB);
    hkpConstraintConstructionKit_constrainAllLinearDof((char*)constructionKit);
    hkpConstraintConstructionKit_constrainAllAngularDof((char*)constructionKit);
    hkpConstraintConstructionKit_setStrength((char*)constructionKit, kFloat_0p1);
    hkpConstraintConstructionKit_restoreStrength((char*)constructionKit);
    hkpConstraintConstructionKit_end((char*)constructionKit);
}
