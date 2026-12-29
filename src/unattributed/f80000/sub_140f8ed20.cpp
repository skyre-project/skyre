// name: CalculateMaxCurvature  // src: GUESS (confidence: low) (samples cubic segments, computes cross/tangent magnitude ratio per point, returns running max)
// Max curvature over (n-1) cubic segments (0x40-byte records at a1+0x3c-0x3c.., coefficients
// p[-8..0]) sampled at DAT_1420cf304+1 points with step DAT_14331ed20; returns the running max (xmm0).
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f8ed20_curve: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8ed20_curve {
    unsigned char _pad_0[0x3C];
    float unk3C;  // 3C
};
static_assert(sizeof(Struct_140f8ed20_curve) == 0x40, "Struct_140f8ed20_curve layout");
}

extern "C" char DAT_1420cf304[];
extern "C" char DAT_14331ed20[];
extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5be74[];
extern "C" char DAT_141b5be28[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_140f8ed20(Struct_140f8ed20_curve* curve /* src: GUESS (low) */, int pointCount /* src: GUESS (low) */) {
    float maxv = 0.0f;  // src: GUESS (medium) running maximum returned in xmm0
    u64 cnt = (unsigned)(pointCount - 1);  // src: GUESS (medium) remaining segment count
    if (cnt) {
        int lim = *(int*)g_CalculateMaxCurvature_int;  // src: GUESS (medium) last sample index
        float* p = &curve->unk3C;  // src: GUESS (medium) current segment coefficients
        do {
            int i = 0;  // src: GUESS (high) sample index
            if (lim >= 0) {
                float c1x = p[-5] + p[-5];  // src: GUESS (low) doubled first control point
                float c1y = p[-4] + p[-4];  // src: GUESS (low) doubled first control point
                float c1z = p[-3] + p[-3];  // src: GUESS (low) doubled first control point
                float c2x = p[-2];  // src: GUESS (low) second coefficient
                float c2y = p[-1];  // src: GUESS (low) second coefficient
                float c2z = p[0];  // src: GUESS (low) second coefficient
                do {
                    float t = (float)i * *(float*)g_CalculateMaxCurvature_float;  // src: GUESS (medium) sample parameter
                    i++;
                    float tripledT = t * *(float*)kFloat_3_copy2;  // src: GUESS (low) scaled parameter
                    float vy = (c2y * tripledT + c1y) * t + p[-7];  // src: GUESS (medium) curve tangent y
                    float vx = (c2x * tripledT + c1x) * t + p[-8];  // src: GUESS (medium) curve tangent x
                    float vz = (c2z * tripledT + c1z) * t + p[-6];  // src: GUESS (medium) curve tangent z
                    float sixfoldT = t * *(float*)kFloat_6_copy2;  // src: GUESS (low) scaled parameter
                    float az = c2z * sixfoldT + c1z;  // src: GUESS (low) acceleration z
                    float ay = c2y * sixfoldT + c1y;  // src: GUESS (low) acceleration y
                    float ax = c2x * sixfoldT + c1x;  // src: GUESS (low) acceleration x
                    float crossX = az * vy - ay * vz;  // src: GUESS (low) cross product component
                    float crossY = ax * vz - az * vx;  // src: GUESS (low) cross product component
                    float crossZ = ay * vx - ax * vy;  // src: GUESS (low) cross product component
                    float num = (crossY * crossY + crossX * crossX) + crossZ * crossZ;  // src: GUESS (medium) squared cross magnitude
                    float den = (vy * vy + vx * vx) + vz * vz;  // src: GUESS (medium) squared tangent magnitude
                    float s = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(num)));  // src: GUESS (medium) cross magnitude
                    float r = s * (*(float*)kFloat_1_copy10 / den);  // src: GUESS (medium) curvature sample
                    maxv = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(r), _mm_set_ss(maxv)));
                } while (i <= lim);
            }
            p += 0x10;
            --cnt;
        } while (cnt);
    }
    return maxv;
}
