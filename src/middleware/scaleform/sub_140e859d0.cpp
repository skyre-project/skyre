// name: GRasterizer::LineTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.905; declared void GRasterizer::LineTo(float,float))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e859d0: convert two float params to 8.8 fixed-point, call sub_140e86560 with old/new values, store the new pair at +0x98/+0x9c.
#include "skd_ints.h"
#include "types/GRasterizer.h"
extern "C" long long GRasterizer_line(void* self, int oldX, int oldY, int newX, int newY);  // 140e86560

extern "C" long long sub_140e859d0(GRasterizer* self, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */) {
    int lastX = (int)(x * 256.0f);
    int lastY = (int)(y * 256.0f);
    s64 result = GRasterizer_line(self, self->LastX, self->LastY, lastX, lastY);
    self->LastY = lastY;
    self->LastX = lastX;
    return result;
}
