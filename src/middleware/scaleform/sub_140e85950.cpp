// name: GRasterizer::ClosePolygon  // src: SCALEFORM_SDK (similar code, object vote 0.906; declared void GRasterizer::ClosePolygon(void))
#include "types/GRasterizer.h"
extern "C" void GRasterizer_line(void* self, int a2, int a3, int a4, int a5);  // 140e86560

// Shifts the stored pair fields: calls sub_140e86560 with the field block, then copies +0x90->+0x98 and +0x94->+0x9c.
extern "C" int sub_140e85950(GRasterizer* self) {
    GRasterizer_line(self, self->LastX, self->LastY, self->StartX, self->StartY);
    self->LastX = self->StartX;
    int r = self->StartY;
    self->LastY = r;
    return r;
}
