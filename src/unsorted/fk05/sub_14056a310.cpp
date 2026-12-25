// name: CapsuleSphereSupportDifference  // src: GUESS (confidence: low) (computes Minkowski difference support point, capsule along dir minus sphere along -dir; no named cal)
// sub_14056a310: Minkowski difference support point for capsule vs sphere along direction a4
#include <intrin.h>

namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};

__forceinline float SqrtSS(float v) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v)));
}

__forceinline Vec3 Normalize(const Vec3& v) {
    Vec3 res;
    float len = SqrtSS(v.x * v.x + v.y * v.y + v.z * v.z);
    if (len > 0.000001f) {
        float inv = 1.0f / len;
        res.x = v.x * inv;
        res.y = v.y * inv;
        res.z = v.z * inv;
    } else {
        res.x = 0.0f;
        res.y = 0.0f;
        res.z = 0.0f;
    }
    return res;
}
}  // namespace

extern "C" float* sub_14056a310(float* a1, const float* a2, const float* a3, const float* a4) {
    Vec3 dir;
    dir.x = a4[0];
    dir.y = a4[1];
    dir.z = a4[2];

    Vec3 n1 = Normalize(dir);

    float r1 = a2[5];
    float p1x = n1.x * r1 + a2[2];
    float p1y = n1.y * r1 + a2[3];
    float p1z = n1.z * r1 + a2[4];

    if (a2[6] * dir.x + a2[7] * dir.y + a2[8] * dir.z > 0.0f) {
        p1x += a2[6];
        p1y += a2[7];
        p1z += a2[8];
    }

    Vec3 negDir;
    negDir.x = -dir.x;
    negDir.y = -dir.y;
    negDir.z = -dir.z;

    Vec3 n2 = Normalize(negDir);

    float r2 = a3[4];
    float p2x = n2.x * r2 + a3[1];
    float p2y = n2.y * r2 + a3[2];
    float p2z = n2.z * r2 + a3[3];

    a1[0] = p1x - p2x;
    a1[1] = p1y - p2y;
    a1[2] = p1z - p2z;
    return a1;
}
