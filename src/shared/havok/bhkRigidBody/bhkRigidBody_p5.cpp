// bhkRigidBody: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRigidBody.h
#include "types/bhkRigidBody.h"
#include "types/hkpWorld.h"
#include "types/bhkRefObject.h"
#include <xmmintrin.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_141059430_rb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141059430_rb {
    unsigned char _pad_0[0x230];
    unsigned char linearVelocity[0x10];         // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float angularVelocity;                       // 240  src: GUESS (medium)
};
static_assert(sizeof(Struct_141059430_rb) == 0x244, "Struct_141059430_rb layout");
}
extern "C" char DAT_1419ba520[];
extern "C" char DAT_1418ea790[];
extern "C" char DAT_1419ba670[];
extern "C" __m128 DAT_1417ed6c0;
extern "C" char DAT_141864da0[];
extern "C" __m128 DAT_14183dd50;
extern "C" float DAT_141b5be64;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_1419ba8c0[];
extern "C" char* hkpRigidBody_getStoredDynamicMotion(char* a);  // 140b4d460
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
namespace {

__forceinline __m128 Splat0(__m128 v) { return _mm_shuffle_ps(v, v, 0x00); }
__forceinline __m128 Dot3(__m128 a, __m128 b) {
    __m128 m = _mm_mul_ps(a, b);
    __m128 s = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
    s = _mm_add_ss(_mm_shuffle_ps(m, m, 0xaa), s);
    return Splat0(s);
}
// rsqrt + one Newton step, 0 for a zero length (retail cmpeqss/andnps)
__forceinline __m128 InvSqrtNR(__m128 len2) {
    __m128 zero = _mm_setzero_ps();
    __m128 mask = _mm_cmpeq_ss(len2, zero);
    __m128 r = _mm_rsqrt_ss(len2);
    __m128 t = _mm_mul_ss(_mm_mul_ss(len2, r), r);
    __m128 h = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), r), _mm_sub_ss(_mm_set_ss(3.0f), t));
    return Splat0(_mm_andnot_ps(mask, h));
}
__forceinline float MaxVelocity(char* body, int motionOff, int bodyOff) {
    char* rb = *(char**)(body + 0x10);
    if (!rb)
        return 0.0f;
    char* m = hkpRigidBody_getStoredDynamicMotion(rb);
    if (m)
        return str_Empty_11[*(unsigned char*)(m + motionOff)];
    return str_Empty_11[*(unsigned char*)(rb + bodyOff)];
}
struct WorldLock {
    char* owner;
    __forceinline explicit WorldLock(char* o) : owner(o) {
        if (owner && *(char**)(owner + 0x430))
            bhkWorld_LockForRead(*(char**)(owner + 0x430));
    }
    __forceinline ~WorldLock() {
        if (owner && *(char**)(owner + 0x430))
            bhkWorld_UnlockForRead(*(char**)(owner + 0x430));
    }
};
}

// sub_141059430  name: bhkRigidBody::ApplyKeyframe  // src: LE_MAP (?ApplyKeyframe@bhkRigidBody@@QAEXABVhkVector4@@ABVhkQuaternion@@MM@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 10.1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Linear: (rotate(local COM (vf +0x1c0), a3) + a2 - world COM (vf +0x1c8)) * a4, clamped to the max-linear-velocity
// table entry DAT_1419ba8c0[motion+0xca] (or body+0x21a without a motion). Angular: rel = a3 * conj(rotation (vf
// +0x1a0)), normalised; angle = 2 acos|w| (0 / DAT_141b5be64 outside the range); axis * angle * a4 (negated for
// w < 0) when angle > DAT_141b5bdc4, clamped to DAT_1419ba8c0[+0xcb / +0x21b]. With a world (sub_141047cc0) the
// linear z loses gravity (world+0x28) * a5 / a4 under the world lock. Then lerps from the body's current
// velocities (+0x230 / +0x240 of +0x10) by a5 and applies them (sub_141058d70 / sub_141058e40).
// Known callee names (comment only): sub_141058d70 = bhkRigidBody::SetLinearVelocity,
// sub_141058e40 = bhkRigidBody::SetAngularVelocity
void bhkRigidBody::ApplyKeyframe(void* targetPos /* src: GUESS (medium) */, void* targetRot /* src: GUESS (medium) */, float invDt /* src: GUESS (medium) */, float blend /* src: GUESS (medium) */) {
    SKD_FN(141059430);
    bhkRefObject* const self_ = this;
    __m128 tmp40;
    __m128 tmp70;
    // local COM (vtable slot 0x1c0)
    __m128* localCom = (__m128*)this->GetCenterOfMassLocal(&tmp40);  // src: GUESS (low)
    __m128 q = _mm_loadu_ps((const float*)targetRot);
    __m128 w = _mm_shuffle_ps(q, q, 0xff);
    __m128 v = _mm_loadu_ps((const float*)localCom);  // src: GUESS (low)
    __m128 lin = _mm_add_ps(_mm_mul_ps(w, w), *(const __m128*)kVec4_Neg0p5);
    __m128 dq = _mm_mul_ps(Dot3(v, q), q);
    __m128 cr = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(q, q, 0xc9), _mm_shuffle_ps(v, v, 0xd2)),
                           _mm_mul_ps(_mm_shuffle_ps(q, q, 0xd2), _mm_shuffle_ps(v, v, 0xc9)));
    cr = _mm_mul_ps(cr, w);
    lin = _mm_add_ps(_mm_add_ps(_mm_mul_ps(lin, v), dq), cr);
    lin = _mm_add_ps(lin, lin);
    lin = _mm_add_ps(lin, _mm_loadu_ps((const float*)targetPos));
    // world COM (vtable slot 0x1c8)
    __m128* worldCom = (__m128*)this->GetCenterOfMassWorld(&tmp40);  // src: GUESS (low)
    lin = _mm_mul_ps(_mm_sub_ps(lin, *worldCom), _mm_set1_ps(invDt));
    __declspec(align(16)) float linv[4];
    _mm_store_ps(linv, lin);
    float len = _mm_cvtss_f32(_mm_sqrt_ss(Dot3(lin, lin)));
    float maxLin = MaxVelocity((char*)this, 0xca, 0x21a);
    if (len > maxLin) {
        lin = _mm_mul_ps(lin, _mm_set1_ps(maxLin / len));
        _mm_store_ps(linv, lin);
    }

    // current rotation (vtable slot 0x1a0)
    __m128* rot = (__m128*)this->GetRotation(&tmp70);
    __m128 a = _mm_xor_ps(_mm_loadu_ps((const float*)rot), *(const __m128*)kMask_SSS0);
    __m128 b = _mm_loadu_ps((const float*)targetRot);
    __m128 rv = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(b, b, 0xc9), _mm_shuffle_ps(a, a, 0xd2)),
                           _mm_mul_ps(_mm_shuffle_ps(b, b, 0xd2), _mm_shuffle_ps(a, a, 0xc9)));
    rv = _mm_add_ps(rv, _mm_mul_ps(Splat0(_mm_shuffle_ps(b, b, 0xff)), a));
    rv = _mm_add_ps(rv, _mm_mul_ps(Splat0(_mm_shuffle_ps(a, a, 0xff)), b));
    __m128 ab = _mm_mul_ps(a, b);
    __m128 d = _mm_add_ss(_mm_shuffle_ps(ab, ab, 0x55), ab);
    d = _mm_add_ss(_mm_shuffle_ps(ab, ab, 0xaa), d);
    ab = _mm_sub_ps(ab, Splat0(d));
    __m128 hi = _mm_unpackhi_ps(rv, ab);
    __m128 rel = _mm_shuffle_ps(rv, hi, 0xc4);
    __m128 relSq = _mm_mul_ps(rel, rel);
    __m128 s = _mm_add_ps(_mm_shuffle_ps(relSq, relSq, 0x4e), relSq);
    s = _mm_add_ps(_mm_shuffle_ps(s, s, 0xb1), s);
    rel = _mm_mul_ps(InvSqrtNR(Splat0(s)), rel);

    __m128 ang = *(const __m128*)kVec4_Zero_copy2;
    __m128 aw = _mm_and_ps(_mm_shuffle_ps(rel, rel, 0xff), kMask_AllA);
    float absw = _mm_cvtss_f32(aw);
    float angle;
    if (!(absw >= 1.0f))
        angle = acosf(absw);
    else if (absw > 0.0f)
        angle = 0.0f;
    else
        angle = kFloat_3p141593;
    angle = angle + angle;
    if (angle > kFloat_0p001) {
        ang = _mm_mul_ps(InvSqrtNR(Dot3(rel, rel)), rel);
        if (_mm_movemask_ps(_mm_cmplt_ps(rel, _mm_setzero_ps())) & 8)
            ang = _mm_xor_ps(ang, *(const __m128*)kMask_AllS);
        ang = _mm_mul_ps(ang, _mm_set1_ps(angle * invDt));
    }
    float alen = _mm_cvtss_f32(_mm_sqrt_ss(Dot3(ang, ang)));
    float maxAng = MaxVelocity((char*)this, 0xcb, 0x21b);
    if (alen > maxAng)
        ang = _mm_mul_ps(ang, _mm_set1_ps(maxAng / alen));

    // gravity removal on z, only when the this has a world
    hkpWorld* world = this->bhkWorldObject::GetWorld1();
    if (world) {
        WorldLock lock((char*)this->bhkWorldObject::GetWorld2());
        linv[2] = linv[2] - world->gravity.z * blend / invDt;
    }
    lin = _mm_load_ps(linv);
    // current velocities of the rigid this; zero source when no this
    Struct_141059430_rb* rb = (Struct_141059430_rb*)self_->referencedObject;
    const __m128* curLin = rb ? (const __m128*)&rb->linearVelocity : (const __m128*)kVec4_Zero_copy2;
    __m128 t = _mm_set1_ps(blend);
    __m128 omt = _mm_sub_ps(kVec4_1_copy2, t);
    __declspec(align(16)) float outLin[4];
    __declspec(align(16)) float outAng[4];
    _mm_store_ps(outLin, _mm_add_ps(_mm_mul_ps(lin, t), _mm_mul_ps(omt, *curLin)));
    const float* curAng = rb ? (const float*)&rb->angularVelocity : (const float*)kVec4_Zero_copy2;
    _mm_store_ps(outAng, _mm_add_ps(_mm_mul_ps(_mm_loadu_ps(curAng), omt), _mm_mul_ps(ang, t)));
    this->SetLinearVelocity(outLin);
    this->SetAngularVelocity(outAng);
}
