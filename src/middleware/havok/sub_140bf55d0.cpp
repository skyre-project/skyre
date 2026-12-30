// name: hkaSkeletonMapper_ComputeBoneDeltaTransform  // src: GUESS (confidence: low) (called by sub_140aca440 / sub_140b10090 with (constraint-like record, poseA, poseB, out transform, scratch transform): builds the relative hkQsTransform between two poses at the bone index +0x20, then twists it about the axis at +0x10)
// qA = sub_140bf57d0(self, poseA), qB = sub_140bf57d0(self, poseB). scratch = {poseB[bone].t, qB * qA, identity
// scale}; scratch.t -= rotate(scratch.q, poseA[bone].t). out = scratch; then the swing/twist of out's rotation
// about self+0x10 is taken against qA (sub_140aa4d50) and out's rotation is rebuilt as axis-angle (sub_140aa46d0).
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bf55d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf55d0_self {
    unsigned char _pad_0[0x10];
    unsigned char rotationAxis[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    short bone;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140bf55d0_self) == 0x22, "Struct_140bf55d0_self layout");
}

extern "C" char DAT_141829440[];  // (1,1,1,1)
extern "C" char DAT_1419ba510[];  // identity quaternion
extern "C" char DAT_1419ba520[];  // (-0.5,-0.5,-0.5,-0.5)

extern "C" void hkaSkeletonMapper_GetTriangleFrame(void* a, void* b, void* c);  // 140bf57d0
extern "C" void hkQuaternion_ComputeRelativeRotationAngle(__m128* srcQuat, __m128* stepQuat, __m128* outQuat, float* outAngle);  // 140aa4d50
extern "C" void hkQuaternion_setAxisAngle(void*, void*, float);  // 140aa46d0

extern "C" void sub_140bf55d0(Struct_140bf55d0_self* self, __m128* poseA, __m128* poseB, __m128* out, __m128* scratch) {
    __m128 qBuf;  // rsp+0x20
    __m128 qAbuf;  // rsp+0x30
    hkaSkeletonMapper_GetTriangleFrame(self, poseA, &qAbuf);
    hkaSkeletonMapper_GetTriangleFrame(self, poseB, &qBuf);
    __m128 qA = qAbuf;
    __m128 qB = qBuf;
    __m128 one = *(const __m128*)kVec4_1;

    scratch[0] = _mm_setzero_ps();
    scratch[1] = *(const __m128*)kVec4_0_0_0_1_copy2;
    scratch[2] = one;

    long long bone = self->bone;
    __m128 wBxA = _mm_mul_ps(_mm_shuffle_ps(qB, qB, 0xFF), qA);
    __m128 wAxB = _mm_mul_ps(_mm_shuffle_ps(qA, qA, 0xFF), qB);
    __m128 prod = _mm_mul_ps(qB, qA);
    scratch[0] = poseB[bone * 3];

    __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(qB, qB, 0xC9), _mm_shuffle_ps(qA, qA, 0xD2));
    __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(qB, qB, 0xD2), _mm_shuffle_ps(qA, qA, 0xC9));
    __m128 h = _mm_add_ps(_mm_shuffle_ps(prod, prod, 0x4E), prod);
    __m128 q = _mm_sub_ps(c2, c1);
    h = _mm_add_ps(_mm_shuffle_ps(h, h, 0xB1), h);
    q = _mm_sub_ps(q, wBxA);
    h = _mm_shuffle_ps(h, h, 0);
    q = _mm_add_ps(q, wAxB);
    q = _mm_shuffle_ps(q, _mm_unpackhi_ps(q, h), 0xC4);
    scratch[1] = q;

    __m128 v = poseA[bone * 3];
    __m128 d = _mm_mul_ps(q, v);
    __m128 w = _mm_shuffle_ps(q, q, 0xFF);
    __m128 dot = _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d);
    dot = _mm_add_ss(_mm_shuffle_ps(d, d, 0xAA), dot);
    __m128 cross = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(q, q, 0xC9), _mm_shuffle_ps(v, v, 0xD2)),
                              _mm_mul_ps(_mm_shuffle_ps(q, q, 0xD2), _mm_shuffle_ps(v, v, 0xC9)));
    __m128 t = scratch[0];
    cross = _mm_mul_ps(cross, w);
    __m128 r = _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), *(const __m128*)kVec4_Neg0p5), v),
                          _mm_mul_ps(_mm_shuffle_ps(dot, dot, 0), q));
    r = _mm_add_ps(cross, r);
    r = _mm_add_ps(r, r);
    scratch[0] = _mm_sub_ps(t, r);

    out[0] = _mm_setzero_ps();
    out[1] = *(const __m128*)kVec4_0_0_0_1_copy2;
    out[2] = one;
    out[0] = scratch[0];
    out[1] = scratch[1];
    out[2] = scratch[2];

    float angle;  // retail reuses the home slot of the 5th argument
    hkQuaternion_ComputeRelativeRotationAngle(out + 1, (__m128*)&self->rotationAxis, &qAbuf, &angle);
    hkQuaternion_setAxisAngle(out + 1, &self->rotationAxis, angle);
}
