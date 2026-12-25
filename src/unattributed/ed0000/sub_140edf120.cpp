// name: NiMatrix3_MultiplyVectorArray  // src: GUESS (confidence: low) (loops count times, transforms each src Vec3 by 3x3 matrix into dst)
// sub_140edf120: batch 3D vector multiply by 3x3 matrix (dst[i] = src[i] * mat)
#include <stdint.h>

namespace {
struct Vec3 {
    float x, y, z;
};
}  // namespace

// Row-major 3x3 matrix, applied to each vector in turn.
extern "C" void sub_140edf120(const float* mat /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, const Vec3* src /* src: GUESS (medium) */, Vec3* dst /* src: GUESS (medium) */) {
    for (unsigned int i = 0; i < count; ++i) {
        dst[i].x = src[i].x * mat[0] + src[i].y * mat[3] + src[i].z * mat[6];
        dst[i].y = src[i].x * mat[1] + src[i].y * mat[4] + src[i].z * mat[7];
        dst[i].z = src[i].x * mat[2] + src[i].y * mat[5] + src[i].z * mat[8];
    }
}
