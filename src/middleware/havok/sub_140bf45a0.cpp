// name: hkaRagdollInstance::setPoseAndVelocities  // src: GUESS (confidence: medium) (for each bone with a body sets the body to the current pose and its velocities so that it reaches the target pose in dt)
// sub_140bf45a0 -- ragdoll hard-keyframe step: for every bone with a rigid body, transform the current pose
// (curLocal[i] by curWorld) and the target pose (tgtLocal[i] by tgtWorld) to world space, move the body to the
// target (hkpRigidBody setPositionAndRotation), then set linear velocity (tgtPos - curPos) / dt and angular
// velocity 2*acos(|dq.w|)/dt * axis(dq), dq = normalize(tgtRot * conj(curRot)).
// Reconstructed from the retail binary; SIMD op order kept exactly (rsqrt + one Newton step, dot orders).
#include "types/hkaRagdollInstance.h"
#include <intrin.h>
#include "types/hkaSkeleton.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bf45a0_rb: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkpEntity, field names from there)
struct Struct_140bf45a0_rb {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bf45a0_rb) == 0x158, "Struct_140bf45a0_rb layout");
}

extern "C" float acosf_a98fa(float x);  // 1415a98fa: CRT acosf
extern "C" void hkpRigidBody_setPosition_4cef0(void* rb, void* pos, void* rot);  // 140b4cef0: hkpRigidBody set position + rotation
extern "C" void hkpEntity_Activate(void* rb);  // 140b4aff0: hkpEntity::activate
extern "C" char DAT_1419ba520[];  // splat(-0.5f)
extern "C" char DAT_141864da0[];  // sign mask (xor = negate)

namespace {

struct alignas(16) QsT {
    __m128 t;
    __m128 r;
    __m128 s;
};  // hkQsTransform

// lane0 = v.z + (v.y + v.x)
inline __m128 dot3x(__m128 m) {
    __m128 a = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
    __m128 b = _mm_add_ss(_mm_shuffle_ps(m, m, 0xaa), a);
    return _mm_shuffle_ps(b, b, 0);
}

// q.trans + rotate(q.rot, v)  (Havok setRotatedDir, doubled)
inline __m128 xformPos(__m128 q, __m128 v, __m128 trans) {
    __m128 d = _mm_mul_ps(dot3x(_mm_mul_ps(q, v)), q);
    __m128 w = _mm_shuffle_ps(q, q, 0xff);
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(q, q, 0xc9), _mm_shuffle_ps(v, v, 0xd2)),
                          _mm_mul_ps(_mm_shuffle_ps(q, q, 0xd2), _mm_shuffle_ps(v, v, 0xc9)));
    c = _mm_mul_ps(c, w);
    __m128 m = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), *(const __m128*)kVec4_Neg0p5), v);
    m = _mm_add_ps(m, d);
    c = _mm_add_ps(c, m);
    c = _mm_add_ps(c, c);
    return _mm_add_ps(c, trans);
}

// q1 * q2
inline __m128 qmul(__m128 q1, __m128 q2) {
    __m128 x = _mm_mul_ps(_mm_shuffle_ps(q1, q1, 0xc9), _mm_shuffle_ps(q2, q2, 0xd2));
    __m128 y = _mm_mul_ps(_mm_shuffle_ps(q1, q1, 0xd2), _mm_shuffle_ps(q2, q2, 0xc9));
    __m128 w1q2 = _mm_mul_ps(_mm_shuffle_ps(q1, q1, 0xff), q2);
    __m128 q1w2 = _mm_mul_ps(q1, _mm_shuffle_ps(q2, q2, 0xff));
    __m128 p = _mm_mul_ps(q1, q2);
    x = _mm_sub_ps(x, y);
    x = _mm_add_ps(x, w1q2);
    x = _mm_add_ps(x, q1w2);
    p = _mm_sub_ps(p, dot3x(p));
    return _mm_shuffle_ps(x, _mm_unpackhi_ps(x, p), 0xc4);
}

// tgt * conj(cur)  (setMulInverse)
inline __m128 qmulInv(__m128 t, __m128 c) {
    __m128 a = _mm_mul_ps(_mm_shuffle_ps(t, t, 0xc9), _mm_shuffle_ps(c, c, 0xd2));
    __m128 x = _mm_mul_ps(_mm_shuffle_ps(t, t, 0xd2), _mm_shuffle_ps(c, c, 0xc9));
    __m128 cTw = _mm_mul_ps(c, _mm_shuffle_ps(t, t, 0xff));
    __m128 tCw = _mm_mul_ps(t, _mm_shuffle_ps(c, c, 0xff));
    __m128 p = _mm_mul_ps(t, c);
    x = _mm_sub_ps(x, a);
    x = _mm_sub_ps(x, cTw);
    x = _mm_add_ps(x, tCw);
    __m128 s = _mm_add_ps(_mm_shuffle_ps(p, p, 0x4e), p);
    s = _mm_add_ps(_mm_shuffle_ps(s, s, 0xb1), s);
    s = _mm_shuffle_ps(s, s, 0);
    return _mm_shuffle_ps(x, _mm_unpackhi_ps(x, s), 0xc4);
}

// splat( len2 == 0 ? 0 : (0.5*r) * (3 - len2*r*r) ), r = rsqrtss(len2); len2 in lane0
inline __m128 invSqrtSplat(__m128 len2, __m128 zero) {
    __m128 r = _mm_rsqrt_ss(len2);
    __m128 mask = _mm_cmpeq_ss(len2, zero);
    __m128 t = _mm_mul_ss(_mm_mul_ss(len2, r), r);
    t = _mm_sub_ss(_mm_set_ss(3.0f), t);
    __m128 h = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(0.5f), r), t);
    h = _mm_andnot_ps(mask, h);
    return _mm_shuffle_ps(h, h, 0);
}

inline __m128 normalize4(__m128 q, __m128 zero) {
    __m128 sq = _mm_mul_ps(q, q);
    __m128 s = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4e), sq);
    s = _mm_add_ps(_mm_shuffle_ps(s, s, 0xb1), s);
    s = _mm_shuffle_ps(s, s, 0);
    return _mm_mul_ps(q, invSqrtSplat(s, zero));
}

}  // namespace

extern "C" void sub_140bf45a0(hkaRagdollInstance* self, const QsT* curLocal, const QsT* curWorld, const QsT* tgtLocal,
                              const QsT* tgtWorld, float dt) {
    long long count = self->skeleton->bones.size;
    __m128 invDt = _mm_set_ss(1.0f / dt);
    for (long long i = 0; i < count; ++i) {
        int idx = ((int*)self->boneToRigidBodyMap.data)[i];
        Struct_140bf45a0_rb* rb = (Struct_140bf45a0_rb*)(idx >= 0 ? ((char**)self->rigidBodies.data)[idx] : nullptr);
        if (!rb)
            continue;

        __m128 zero = _mm_setzero_ps();
        __m128 curPos = xformPos(curWorld->r, curLocal[i].t, curWorld->t);
        __m128 curRot = normalize4(qmul(curWorld->r, curLocal[i].r), zero);

        QsT tgt;
        tgt.t = xformPos(tgtWorld->r, tgtLocal[i].t, tgtWorld->t);
        tgt.r = normalize4(qmul(tgtWorld->r, tgtLocal[i].r), zero);
        tgt.s = _mm_mul_ps(tgtLocal[i].s, tgtWorld->s);
        hkpRigidBody_setPosition_4cef0(rb, &tgt.t, &tgt.r);

        __m128 linVel = _mm_mul_ps(_mm_sub_ps(tgt.t, curPos), _mm_shuffle_ps(invDt, invDt, 0));
        hkpEntity_Activate(rb);
        char* motion = (char*)&rb->motion;
        (*(void (**)(void*, __m128*))(*(char**)motion + 0x80))(motion, &linVel);

        __m128 dq = normalize4(qmulInv(tgt.r, curRot), zero);
        __m128 sq = _mm_mul_ps(dq, dq);
        __m128 len3sq = dot3x(sq);
        float len = _mm_cvtss_f32(_mm_sqrt_ss(len3sq));
        __m128 angVel;
        if (len > 1.1920929e-07f) {
            float absw = _mm_cvtss_f32(_mm_shuffle_ps(dq, dq, 0xff));
            absw = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(absw), _mm_castsi128_ps(_mm_cvtsi32_si128(0x7fffffff))));
            float ang;
            if (!(absw >= 1.0f))
                ang = acosf_a98fa(absw);
            else if (absw > 0.0f)
                ang = 0.0f;
            else
                ang = 3.14159274f;
            ang = ang * 2.0f;
            __m128 axis = _mm_mul_ps(invSqrtSplat(len3sq, zero), dq);
            if (_mm_movemask_ps(_mm_cmplt_ps(dq, _mm_setzero_ps())) & 8)
                axis = _mm_xor_ps(axis, *(const __m128*)kMask_AllS);
            ang = ang * _mm_cvtss_f32(invDt);
            angVel = _mm_mul_ps(_mm_set1_ps(ang), axis);
        } else {
            angVel = _mm_setzero_ps();
        }
        hkpEntity_Activate(rb);
        (*(void (**)(void*, __m128*))(*(char**)motion + 0x88))(motion, &angVel);
    }
}
