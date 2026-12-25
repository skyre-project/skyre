// name: GFxSprite::GetBounds  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.905; declared void GFxSprite::GetBounds(GPoint<float> *,GMatrix3D const &,bool)const)
// The four corners of the sprite's bounds after a transformation.
#include "types/GFxSprite.h"
#include "gfx_text.h"

struct GMatrix3D;

namespace {
struct Point {
    float x;                            // 00
    float y;                            // 04
};
}  // namespace

extern "C" void sub_140d60d40(const GFxSprite* self, Point* corners, const GMatrix3D* transform, bool divideByW) {
    using GetBoundsFunction = gfx::Rect* (*)(const GFxSprite*, gfx::Rect* bounds, const GMatrix3D* transform, bool divideByW);
    gfx::Rect bounds;
    (*(GetBoundsFunction*)(*(char**)self + 0x78))(self, &bounds, transform, divideByW);
    corners[0] = {bounds.left, bounds.top};
    corners[1] = {bounds.right, bounds.top};
    corners[2] = {bounds.right, bounds.bottom};
    corners[3] = {bounds.left, bounds.bottom};
}
