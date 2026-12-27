// name: GFxScale9GridInfo::AdjustBounds_140deda30  // src: GUESS (confidence: medium) (moves the corners with the function that 140deea00 uses)
// The rectangle around the four corners of `rect` after the nine-part scaling has moved them.
#include "gfx_text.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

struct GFxScale9GridInfo;

extern "C" void GFxScale9GridInfo_Scale9Grid_TransformPoint(GFxScale9GridInfo* self, float* x, float* y);  // 140deefe0: moves one point

extern "C" gfx::Rect* sub_140deda30(GFxScale9GridInfo* self, gfx::Rect* result, const gfx::Rect* rect) {
    constexpr int kNumCorners = 4;
    float x[kNumCorners] = {rect->left, rect->right, rect->right, rect->left};
    float y[kNumCorners] = {rect->top, rect->top, rect->bottom, rect->bottom};
    for (int i = 0; i < kNumCorners; ++i)
        GFxScale9GridInfo_Scale9Grid_TransformPoint(self, &x[i], &y[i]);

    gfx::Rect bounds = {x[0], y[0], x[0], y[0]};
    for (int i = 1; i < kNumCorners; ++i) {
        if (x[i] < bounds.left) bounds.left = x[i];
        if (y[i] < bounds.top) bounds.top = y[i];
        if (x[i] > bounds.right) bounds.right = x[i];
        if (y[i] > bounds.bottom) bounds.bottom = y[i];
    }
    *result = bounds;
    return result;
}
