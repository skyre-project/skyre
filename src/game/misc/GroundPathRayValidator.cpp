// GroundPathRayValidator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GroundPathRayValidator.h
#include "types/GroundPathRayValidator.h"
#include <math.h>
#include "global_names.h"  // global names
extern "C" char DAT_141acaf08[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// sub_141241420 -- (a1, a2 = float[4]{?, x, y, z}, a3 = {kind, x, y, z}): true when
// max(1.44*(dx^2+dy^2), r*r) >= dz^2, with r = *(float*)(a1+8) if a3->kind == 3 else DAT_1420d4c10.
namespace {
// Struct_141241420_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141241420_self {
    unsigned char _pad_0[0x8];
    float radius;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141241420_self) == 0x10, "Struct_141241420_self layout");
}
extern "C" char DAT_1420d4c10[];
namespace {
// Struct_141241490_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141241490_a2 {
    unsigned char _pad_0[0xC];
    float angle;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141241490_a2) == 0x10, "Struct_141241490_a2 layout");
}
namespace {
// Struct_141241490_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141241490_a3 {
    unsigned char _pad_0[0x20];
    float angle;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141241490_a3) == 0x28, "Struct_141241490_a3 layout");
}

// sub_141243ba0  name: GroundPathRayValidator::`scalar deleting destructor'  // src: FO4_PDB (GroundPathRayValidator::`scalar deleting destructor', vtable sim 0.73)
// sub_141243ba0: ISmoothingRayValidator scalar deleting dtor (vptr store, optional sized delete 0x10)
GroundPathRayValidator* GroundPathRayValidator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141243ba0);
    *((void**)this) = ISmoothingRayValidator_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_141241420  name: GroundPathRayValidator::ValidateZDelta  // src: FO4_PDB (order: between 14123f9e0 and 141241770; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 105, here 93)
// sub_141241420 -- (a1, a2 = float[4]{?, x, y, z}, a3 = {kind, x, y, z}): true when
// max(1.44*(dx^2+dy^2), r*r) >= dz^2, with r = *(float*)(a1+8) if a3->kind == 3 else DAT_1420d4c10.
bool GroundPathRayValidator::ValidateZDelta_141241420(float* origin /* src: GUESS (medium) */, float* target /* src: GUESS (medium) */) {
    SKD_FN(141241420);
    Struct_141241420_self* self /* src: GUESS (low) */ = (Struct_141241420_self*)this;
    float radius;  // src: GUESS (medium) -- kind-dependent radius
    if (*(int*)target == 3)
        radius = self->radius;
    else
        radius = *(float*)fSmoothingStepHeight_Pathfinding;  // src: GUESS (low)
    float dy = target[2] - origin[2];  // src: GUESS (medium)
    float dx = target[1] - origin[1];  // src: GUESS (medium)
    float dz = target[3] - origin[3];  // src: GUESS (medium)
    float distSq2d = dy * dy + dx * dx;  // src: GUESS (medium)
    float radiusSq = radius * radius;  // src: GUESS (medium)
    float scaledDistSq = distSq2d * 1.44f;  // src: GUESS (medium)
    // MAXSS xmm1(m), xmm0(b): result = (m > b) ? m : b
    float maxVal = (scaledDistSq > radiusSq) ? scaledDistSq : radiusSq;  // src: GUESS (medium)
    return maxVal >= dz * dz;
}

// sub_141241490  name: GroundPathRayValidator::ValidateCastResult  // src: FO4_PDB (order: between 14123f9e0 and 141241770; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 29, here 29)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141241490: |endAngle.float[+0x20] - startAngle.float[+0xC]| < 180.0
bool GroundPathRayValidator::ValidateCastResult_141241490(void* a2__p, void* a3__p) {
    SKD_FN(141241490);
    Struct_141241490_a2* startAngle = (Struct_141241490_a2*)a2__p;
    Struct_141241490_a3* endAngle = (Struct_141241490_a3*)a3__p;
    return fabsf(endAngle->angle - startAngle->angle) < 180.0f;
}
