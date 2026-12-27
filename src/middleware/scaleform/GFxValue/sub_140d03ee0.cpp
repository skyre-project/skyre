// name: GMatrix2D::TransformByInverse  // src: GUESS (confidence: high) (the inverse of a 2x3 matrix applied to a point)
// Finds the point that the matrix moves to `point`. A matrix that cannot be turned around counts as a mere movement.
#include "types/GMatrix2D.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct Point {  // GPoint<float>
    float x;                            // 00
    float y;                            // 04
};
struct Inverse {
    float m[2][3];
};
}  // namespace

static __forceinline Inverse InverseOf(const float (*m)[3]) {
    const float determinant = m[1][1] * m[0][0] - m[1][0] * m[0][1];
    if (determinant == 0.0f)
        return {{{1.0f, 0.0f, -m[0][2]}, {0.0f, 1.0f, -m[1][2]}}};
    const float factor = 1.0f / determinant;
    const float scaleY = m[0][0] * factor;
    const float shearX = -(m[0][1] * factor);
    const float scaleX = m[1][1] * factor;
    const float shearY = -(m[1][0] * factor);
    return {{{scaleX, shearX, -(shearX * m[1][2] + scaleX * m[0][2])}, {shearY, scaleY, -(scaleY * m[1][2] + shearY * m[0][2])}}};
}

extern "C" void sub_140d03ee0(const GMatrix2D* self, Point* result, const Point* point) {
    const Inverse inverse = InverseOf(self->M_);
    const auto& m = inverse.m;
    result->x = m[0][0] * point->x + m[0][1] * point->y + m[0][2];
    result->y = m[1][0] * point->x + m[1][1] * point->y + m[1][2];
}
