// name: GMatrix2D::EncloseTransform  // src: GUESS (confidence: high) (the rectangle around the four corners after the transform)
// Transforms a rectangle; the result is the upright rectangle around it.
#include "gfx_text.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct Matrix {  // GMatrix2D: x' = xx * x + xy * y + x0, y' = yx * x + yy * y + y0
    float xx, xy, x0;                   // 00
    float yx, yy, y0;                   // 0C
};
}  // namespace

static __forceinline float Min(float a, float b) { return a < b ? a : b; }
static __forceinline float Max(float a, float b) { return a > b ? a : b; }

extern "C" void sub_140d035f0(const Matrix* self, gfx::Rect* result, const gfx::Rect* rect) {
    const float xOfLeft = self->xx * rect->left;
    const float xOfRight = self->xx * rect->right;
    const float xOfTop = self->xy * rect->top;
    const float xOfBottom = self->xy * rect->bottom;
    const float yOfLeft = self->yx * rect->left;
    const float yOfRight = self->yx * rect->right;
    const float yOfTop = self->yy * rect->top;
    const float yOfBottom = self->yy * rect->bottom;

    const float leftTopX = xOfLeft + xOfTop + self->x0;
    const float rightTopX = xOfRight + xOfTop + self->x0;
    const float rightBottomX = xOfRight + xOfBottom + self->x0;
    const float leftBottomX = xOfLeft + xOfBottom + self->x0;
    const float leftTopY = yOfLeft + yOfTop + self->y0;
    const float rightTopY = yOfRight + yOfTop + self->y0;
    const float rightBottomY = yOfRight + yOfBottom + self->y0;
    const float leftBottomY = yOfLeft + yOfBottom + self->y0;

    result->right = Max(Max(Max(leftTopX, rightTopX), rightBottomX), leftBottomX);
    result->left = Min(Min(Min(leftTopX, rightTopX), rightBottomX), leftBottomX);
    result->bottom = Max(Max(Max(leftTopY, rightTopY), rightBottomY), leftBottomY);
    result->top = Min(Min(Min(leftTopY, rightTopY), rightBottomY), leftBottomY);
}
