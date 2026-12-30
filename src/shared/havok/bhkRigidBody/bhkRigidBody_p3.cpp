// bhkRigidBody: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRigidBody.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkRigidBody.cpp.
#include "types/hkpShape.h"
#include "types/bhkRigidBody.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141058bb0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058bb0_refObj {
    unsigned char _pad_0[0x20];
    unsigned char collidableShape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141058bb0_refObj) == 0x28, "Struct_141058bb0_refObj layout");
}
extern "C" void hkVector4_setTransformedPos_a71c0(void*, void*, void*);  // 140aa71c0
extern "C" float DAT_141b5bdc4;
extern "C" char DAT_141a7e390[];
extern "C" char DAT_141a7e380[];

// sub_141058bb0  name: bhkRigidBody::GetAabbWorldspace  // src: COMMONLIB (vtable slot 0x3b: virtual void GetAabbWorldspace(hkAabb& a_outAabb))
// sub_141058bb0: virtual query into local; dispatch via a1[2]+0x20 vtable or fallback pair of sub_140aa71c0 calls.
void bhkRigidBody::GetAabbWorldspace(void* outAabb__p) {
    SKD_FN(141058bb0);
    __m128* outAabb /* src: GUESS (high) */ = (__m128*)outAabb__p;
    __m128 transform[4];  // src: GUESS (high) hkTransform (rotation 3x__m128 + translation): vfunc +0x1d0 fills all 0x40 bytes (retail rsp+0x40..0x80)
    (*(bhkRigidBody_vtbl**)(this))->GetTransform(this, transform);
    Struct_141058bb0_refObj* refObj = (Struct_141058bb0_refObj*)this->referencedObject;  // src: GUESS (medium)
    char** worldSlot = (char**)&refObj->collidableShape;  // src: GUESS (low)
    if (!refObj)
        worldSlot = nullptr;
    hkpShape* queryObj = nullptr;  // src: GUESS (low)
    if (worldSlot)
        queryObj = (hkpShape*)*worldSlot;
    if (queryObj) {
        queryObj->getAabbImpl(transform, kFloat_0p001, outAabb);
    } else {
        __m128 fallbackMin = *(const __m128*)kVec4_Neg0p001_Neg0p001_Neg0p001_0;  // src: GUESS (low)
        __m128 fallbackMax = *(const __m128*)kVec4_0p001_0p001_0p001_0;  // src: GUESS (low)
        hkVector4_setTransformedPos_a71c0(outAabb, transform, &fallbackMin);
        hkVector4_setTransformedPos_a71c0(outAabb + 1, transform, &fallbackMax);
    }
}
