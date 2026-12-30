// name: BShkbAnimationGraph::SetWorldFromModel  // src: GUESS (confidence: medium) (replaces the character's translation, rotation and scale, normalises the rotation and notes a change)
// sub_140bcb640: replaces the three m128 rows at *(a1+0x148) (translation, quaternion, extra) with a2's, renormalises
// the quaternion (rsqrt + one Newton step), and -- when the new rows are finite -- hands sub_140bda400 the delta
// transform: new rotation times the inverse of the old rotation, plus the translation delta (identity otherwise).
#include "types/BShkbAnimationGraph.h"
#include <intrin.h>
#include <math.h>

extern "C" void NiQuaternion_ToRotation(float* quat_wxyz, float* mat3_out);  // 1402fbdf0
extern "C" char* hkQsTransform_isOk(void* obj, void* flag_out);  // 140aa8420
extern "C" char* NiTransform_FromHkQsTransform(void* out, void* obj);  // 140551c60
extern "C" void NiTransform_MakeIdentity(void* out);  // 140ef5b60
extern "C" long long BSTEventSource_SendEvent_da400(void* a, void* b);  // 140bda400

namespace {
// packed 3x3 rotation, translation, weight: the 0x34-byte record sub_140ef5b60 / sub_140551c60 fill
struct Xf {
    float m[9];
    float t[3];
    float w;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140bcb640(BShkbAnimationGraph* self, __m128* source /* src: GUESS (medium) */) {
    __m128* dest = (__m128*)self->characterInstance.unk88;
    __m128 oldRotation = dest[1];
    __m128 oldTranslation = dest[0];
    __m128 oldScale = dest[2];
    float qw = _mm_shuffle_ps(oldRotation, oldRotation, 0xFF).m128_f32[0];
    float qy = _mm_shuffle_ps(oldRotation, oldRotation, 0x55).m128_f32[0];
    float qz = _mm_shuffle_ps(oldRotation, oldRotation, 0xAA).m128_f32[0];
    float qx = oldRotation.m128_f32[0];
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(((qw * qw + qx * qx) + qy * qy) + qz * qz)));
    float inv = 1.0f / len;
    float quat[4];
    quat[0] = inv * qw;
    quat[2] = inv * qy;
    quat[1] = inv * qx;
    quat[3] = inv * qz;
    float q[9];
    NiQuaternion_ToRotation(quat, q);

    float oldx = oldTranslation.m128_f32[0];
    float oldy = _mm_shuffle_ps(oldTranslation, oldTranslation, 0x55).m128_f32[0];
    float oldz = _mm_shuffle_ps(oldTranslation, oldTranslation, 0xAA).m128_f32[0];
    dest[0] = source[0];
    dest[1] = source[1];
    dest[2] = source[2];

    __m128* current = (__m128*)self->characterInstance.unk88;
    __m128 rotation = current[1];
    __m128 squared = _mm_mul_ps(rotation, rotation);
    __m128 partialSum = _mm_add_ps(_mm_shuffle_ps(squared, squared, 0x4E), squared);
    __m128 lenSq = _mm_add_ps(_mm_shuffle_ps(partialSum, partialSum, 0xB1), partialSum);
    __m128 lenSqSplat = _mm_shuffle_ps(lenSq, lenSq, 0);
    float s = lenSqSplat.m128_f32[0];
    float r = _mm_cvtss_f32(_mm_rsqrt_ss(lenSqSplat));
    float scale = (0.5f * r) * (3.0f - (s * r) * r);
    if (s == 0.0f)
        scale = 0.0f;
    current[1] = _mm_mul_ps(_mm_set1_ps(scale), rotation);

    char flag[8];
    char* ok = hkQsTransform_isOk(self->characterInstance.unk88, flag);
    Xf out;
    if (*ok) {
        Xf n;
        n.t[0] = 0.0f;
        n.t[1] = 0.0f;
        n.t[2] = 0.0f;
        NiTransform_FromHkQsTransform(&n, self->characterInstance.unk88);
        float tx = n.t[0] - oldx;
        float ty = n.t[1] - oldy;
        float tz = n.t[2] - oldz;

        float c[9];
        c[0] = (q[4] * q[8]) - (q[7] * q[5]);
        c[1] = (q[2] * q[7]) - (q[1] * q[8]);
        c[2] = (q[1] * q[5]) - (q[2] * q[4]);
        c[3] = (q[6] * q[5]) - (q[3] * q[8]);
        c[4] = (q[0] * q[8]) - (q[6] * q[2]);
        c[5] = (q[3] * q[2]) - (q[0] * q[5]);
        c[6] = (q[3] * q[7]) - (q[6] * q[4]);
        c[8] = (q[0] * q[4]) - (q[3] * q[1]);
        c[7] = (q[6] * q[1]) - (q[0] * q[7]);
        float det = ((q[1] * c[3]) + (q[0] * c[0])) + (q[2] * c[6]);
        float iv[9];
        if (fabsf(det) <= 0.000001f) {
            for (int i = 0; i < 9; ++i)
                iv[i] = 0.0f;
        } else {
            float rd = 1.0f / det;
            for (int i = 0; i < 9; ++i)
                iv[i] = rd * c[i];
        }
        const float* m = n.m;
        float P0 = ((m[3] * iv[1]) + (m[0] * iv[0])) + (m[6] * iv[2]);
        float P1 = ((m[3] * iv[7]) + (m[0] * iv[6])) + (m[6] * iv[8]);
        float P2 = ((m[5] * iv[7]) + (m[2] * iv[6])) + (m[8] * iv[8]);
        float P3 = ((m[3] * iv[4]) + (m[0] * iv[3])) + (m[6] * iv[5]);
        float P4 = ((m[4] * iv[4]) + (m[1] * iv[3])) + (m[7] * iv[5]);
        float P5 = ((m[4] * iv[1]) + (m[1] * iv[0])) + (m[7] * iv[2]);
        float P6 = ((m[4] * iv[7]) + (m[1] * iv[6])) + (m[7] * iv[8]);
        float P7 = ((m[5] * iv[1]) + (m[2] * iv[0])) + (m[8] * iv[2]);
        float P8 = ((m[5] * iv[4]) + (m[2] * iv[3])) + (m[8] * iv[5]);
        out.m[0] = P0;
        out.m[1] = P5;
        out.m[2] = P7;
        out.m[3] = P3;
        out.m[4] = P4;
        out.m[5] = P8;
        out.m[6] = P1;
        out.m[7] = P6;
        out.m[8] = P2;
        out.t[0] = tx;
        out.t[1] = ty;
        out.t[2] = tz;
        out.w = 1.0f;
    } else {
        __m128* restoreDst = (__m128*)self->characterInstance.unk88;
        restoreDst[0] = oldTranslation;
        restoreDst[1] = oldRotation;
        restoreDst[2] = oldScale;
        NiTransform_MakeIdentity(&out);
    }
    return BSTEventSource_SendEvent_da400(&self->sinks, &out);
}
