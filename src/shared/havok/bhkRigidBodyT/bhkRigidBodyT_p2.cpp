// bhkRigidBodyT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRigidBodyT.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkRigidBodyT.cpp.
#include "types/bhkRigidBodyT.h"
#include <intrin.h>
#include <stdint.h>
#include <xmmintrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410812b0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410812b0_child {
    unsigned char _pad_0[0x1A0];
    float position;  // 1A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410812b0_child) == 0x1A4, "Struct_1410812b0_child layout");
}

namespace {
// Struct_141081740_motion: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141081740_motion {
    unsigned char _pad_0[0x170];
    unsigned char rotation[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141081740_motion) == 0x178, "Struct_141081740_motion layout");
}
extern "C" __m128 DAT_1419ba520;
extern "C" __m128 DAT_1419ba670;
extern "C" void hkMatrix3_TransformVector(void* out, const void* p, const void* q);  // 140aa7140

// sub_1410812b0  name: bhkRigidBodyT::GetPosition  // src: COMMONLIB (vtable slot 0x33: void GetPosition(hkVector4& a_outPosition) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410812b0: quaternion-transform vector at +0x50 and subtract from child +0x1A0
void* bhkRigidBodyT::GetPosition(void* outPosition__p) {
    SKD_FN(1410812b0);
    __m128* outPosition /* src: GUESS (medium) */ = (__m128*)outPosition__p;
    Struct_1410812b0_child* child = (Struct_1410812b0_child*)this->referencedObject;  // src: GUESS (medium)
    if (child) {
        __m128 rotation;  // src: GUESS (medium)
        // vtable slot 0x34 (vf34) fills the rotation quaternion from this
        this->GetRotation(&rotation);
        __m128 translation = _mm_loadu_ps((const float*)this->translation);  // src: GUESS (medium)
        __m128 q_yzx = _mm_shuffle_ps(rotation, rotation, 0xC9);
        __m128 vq = _mm_mul_ps(translation, rotation);
        __m128 q_zxy = _mm_shuffle_ps(rotation, rotation, 0xD2);
        __m128 qw = _mm_shuffle_ps(rotation, rotation, 0xFF);
        __m128 dotA = _mm_add_ss(_mm_shuffle_ps(vq, vq, 0x55), vq);
        __m128 dotB = _mm_add_ss(_mm_shuffle_ps(vq, vq, 0xAA), dotA);
        __m128 crossA = _mm_mul_ps(q_yzx, _mm_shuffle_ps(translation, translation, 0xD2));
        __m128 crossB = _mm_mul_ps(q_zxy, _mm_shuffle_ps(translation, translation, 0xC9));
        __m128 base = _mm_loadu_ps(&child->position);
        __m128 dot_q = _mm_mul_ps(_mm_shuffle_ps(dotB, dotB, 0x00), rotation);
        __m128 cross_w = _mm_mul_ps(_mm_sub_ps(crossA, crossB), qw);
        __m128 wTerm = _mm_add_ps(_mm_mul_ps(qw, qw), kVec4_Neg0p5);
        __m128 term = _mm_add_ps(_mm_mul_ps(wTerm, translation), dot_q);
        __m128 sum = _mm_add_ps(cross_w, term);
        _mm_storeu_ps((float*)outPosition, _mm_sub_ps(base, _mm_add_ps(sum, sum)));
        return outPosition;  // src: GUESS (low)
    } else {
        _mm_storeu_ps((float*)outPosition, kVec4_Zero_copy2);
        return outPosition;  // src: GUESS (low)
    }
}

// sub_1410813a0  name: bhkRigidBodyT::GetRotation  // src: COMMONLIB (vtable slot 0x34: void GetRotation(hkQuaternion& a_outRotation) override)
// sub_1410813a0: quaternion-style product -- combines the 16-byte value at self+0x40 (A) with the vector B from
// sub_1410588f0 (body+0x1e0): result = (shuf(B,d2)*shuf(A,c9) - shuf(B,c9)*shuf(A,d2) - A*B.w + B*A.w) with the
// dot(A,B) in lane 3; written to *a2, returns a2.
void* bhkRigidBodyT::GetRotation(void* out__p) {
    SKD_FN(1410813a0);
    __m128* out /* src: GUESS (high) */ = (__m128*)out__p;
    __m128 vec;  // src: GUESS (medium) -- B, filled by sub_1410588f0 from body+0x1e0
    this->bhkRigidBody::GetRotation(&vec);
    __m128 rot = _mm_loadu_ps((float*)this->rotation);  // src: GUESS (medium) -- A, this->rotation (+0x40)
    __m128 rotW = _mm_shuffle_ps(rot, rot, 0xFF);  // src: GUESS (medium) -- A.w broadcast
    __m128 vecW = _mm_shuffle_ps(vec, vec, 0xFF);  // src: GUESS (medium) -- B.w broadcast
    __m128 cross = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(vec, vec, 0xD2), _mm_shuffle_ps(rot, rot, 0xC9)),
        _mm_mul_ps(_mm_shuffle_ps(vec, vec, 0xC9), _mm_shuffle_ps(rot, rot, 0xD2)));  // src: GUESS (medium) -- cross-product term
    __m128 scaledRot = _mm_mul_ps(_mm_shuffle_ps(vecW, vecW, 0), rot);  // src: GUESS (medium) -- B.w * A
    __m128 dotProd = _mm_mul_ps(rot, vec);  // src: GUESS (medium) -- per-lane A*B
    __m128 dotHalf = _mm_add_ps(_mm_shuffle_ps(dotProd, dotProd, 0x4E), dotProd);  // src: GUESS (low) -- partial horizontal sum
    __m128 res = _mm_add_ps(_mm_sub_ps(cross, scaledRot), _mm_mul_ps(_mm_shuffle_ps(rotW, rotW, 0), vec));  // src: GUESS (medium) -- combined result
    __m128 dotFull = _mm_add_ps(_mm_shuffle_ps(dotHalf, dotHalf, 0xB1), dotHalf);  // src: GUESS (low) -- full dot in lane 3
    _mm_storeu_ps((float*)out, _mm_shuffle_ps(res, _mm_unpackhi_ps(res, _mm_shuffle_ps(dotFull, dotFull, 0)), 0xC4));
    return out;
}

// sub_141081740  name: bhkRigidBodyT::GetCenterOfMassWorld  // src: COMMONLIB (vtable slot 0x39: void GetCenterOfMassWorld(hkVector4& a_outCenterOfMassWorld) override)
// Calls sub_141058b10, then if self->[+0x10] is set, subtracts the sub_140aa7140 result (4 floats) from *a2; returns a2.
void* bhkRigidBodyT::GetCenterOfMassWorld(void* outCenterOfMassWorld__p) {
    SKD_FN(141081740);
    __m128* outCenterOfMassWorld /* src: GUESS (high) */ = (__m128*)outCenterOfMassWorld__p;
    this->bhkRigidBody::GetCenterOfMassWorld(outCenterOfMassWorld);  // src: GUESS (low)
    Struct_141081740_motion* motion = (Struct_141081740_motion*)this->referencedObject;  // src: GUESS (low) -- field at +0x10 is not in the header
    if (motion) {
        __m128 delta;  // src: GUESS (medium) -- offset from sub_140aa7140 result
        hkMatrix3_TransformVector(&delta, &motion->rotation, this->translation);  // translation is hkVector4 at +0x50
        *outCenterOfMassWorld = _mm_sub_ps(*outCenterOfMassWorld, delta);
    }
    return outCenterOfMassWorld;  // src: GUESS (low)
}
