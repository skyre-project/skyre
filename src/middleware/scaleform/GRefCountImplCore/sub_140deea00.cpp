// name: GFxScale9GridInfo::ComputeImgAdjustMatrices  // src: SCALEFORM_SDK (called from a matched function 0.752, 1 matched callees agree; declared void GFxScale9GridInfo::ComputeImgAdjustMatrices(void))
// Computes for every image of the shape which transformation the nine parts make of it.
#include "types/GFxScale9GridInfo.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
struct ImageRect {  // GFxScale9GridInfo::ImgAdjust
    float left, top, right, bottom;     // 00
    float matrix[6];                    // 10  GMatrix2D
};
static_assert(sizeof(ImageRect) == 0x28, "layout");
struct Point {
    float x, y;
};
}  // namespace

extern "C" void GMatrix2D_SetRectToParl(float* matrix, float left, float top, float right, float bottom, const Point* corners);  // 140d03e50: SetRectToParl
extern "C" void GFxScale9GridInfo_Scale9Grid_TransformPoint(const GFxScale9GridInfo* self, float* x, float* y);  // 140deefe0: Transform

extern "C" void sub_140deea00(GFxScale9GridInfo* self) {
    auto* images = (ImageRect* const*)&self->ImgAdjustments;
    const auto* numImages = (const size_t*)&self->imgAdjustmentCount;
    for (unsigned i = 0; i < *numImages; ++i) {
        ImageRect& image = (*images)[i];
        if (!(image.right > image.left) || !(image.bottom > image.top))
            continue;
        Point corners[3] = {{image.left, image.top}, {image.right, image.top}, {image.right, image.bottom}};
        for (Point& corner : corners)
            GFxScale9GridInfo_Scale9Grid_TransformPoint(self, &corner.x, &corner.y);
        GMatrix2D_SetRectToParl(image.matrix, image.left, image.top, image.right, image.bottom, corners);
    }
}
