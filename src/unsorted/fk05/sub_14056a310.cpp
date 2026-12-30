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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float* sub_14056a310(float* output /* src: GUESS (medium) */, const float* firstShape /* src: GUESS (medium) */, const float* secondShape /* src: GUESS (medium) */, const float* direction /* src: GUESS (medium) */) {
    Vec3 dir;
    dir.x = direction[0];
    dir.y = direction[1];
    dir.z = direction[2];

    Vec3 forwardNormal = Normalize(dir);

    float firstRadius = firstShape[5];
    float firstPointX = forwardNormal.x * firstRadius + firstShape[2];
    float firstPointY = forwardNormal.y * firstRadius + firstShape[3];
    float firstPointZ = forwardNormal.z * firstRadius + firstShape[4];

    if (firstShape[6] * dir.x + firstShape[7] * dir.y + firstShape[8] * dir.z > 0.0f) {
        firstPointX += firstShape[6];
        firstPointY += firstShape[7];
        firstPointZ += firstShape[8];
    }

    Vec3 negDir;
    negDir.x = -dir.x;
    negDir.y = -dir.y;
    negDir.z = -dir.z;

    Vec3 reverseNormal = Normalize(negDir);

    float secondRadius = secondShape[4];
    float secondPointX = reverseNormal.x * secondRadius + secondShape[1];
    float secondPointY = reverseNormal.y * secondRadius + secondShape[2];
    float secondPointZ = reverseNormal.z * secondRadius + secondShape[3];

    output[0] = firstPointX - secondPointX;
    output[1] = firstPointY - secondPointY;
    output[2] = firstPointZ - secondPointZ;
    return output;
}
