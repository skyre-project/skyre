// name: GMatrix3D::EncloseTransform_140d00cb0  // src: GUESS (confidence: medium) (the smallest rectangle around the four corners of another one after the transformation)
// The rectangle around another one that is turned and moved in 3D space, with or without perspective.
#include "gfx_text.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct Matrix3D {  // GMatrix3D
    float m[4][4];  // 00
};
struct Point {
    float x;
    float y;
};
}  // namespace

static __forceinline float Min(float a, float b) { return a < b ? a : b; }
static __forceinline float Max(float a, float b) { return a > b ? a : b; }

// src: GUESS (confidence: low) (the third row is added, too, as if the rectangle were one unit away from the stage)
static __forceinline Point Transform(const Matrix3D& matrix, float x, float y, bool hasPerspective) {
    const auto& m = matrix.m;
    Point result;
    result.x = x * m[0][0] + y * m[1][0] + m[2][0] + m[3][0];
    result.y = x * m[0][1] + y * m[1][1] + m[2][1] + m[3][1];
    if (hasPerspective) {
        const float w = y * m[1][3] + x * m[0][3] + m[2][3] + m[3][3];
        result.x /= w;
        result.y /= w;
    }
    return result;
}

extern "C" void sub_140d00cb0(const Matrix3D* self, gfx::Rect* result, const gfx::Rect* rect, bool hasPerspective) {
    const Point a = Transform(*self, rect->left, rect->top, hasPerspective);
    const Point b = Transform(*self, rect->right, rect->top, hasPerspective);
    const Point c = Transform(*self, rect->right, rect->bottom, hasPerspective);
    const Point d = Transform(*self, rect->left, rect->bottom, hasPerspective);
    result->bottom = Max(Max(Max(a.y, b.y), c.y), d.y);
    result->top = Min(Min(Min(a.y, b.y), c.y), d.y);
    result->left = Min(Min(Min(a.x, b.x), c.x), d.x);
    result->right = Max(Max(Max(a.x, b.x), c.x), d.x);
}
