// name: GRasterizer::ClosePolygon  // src: SCALEFORM_SDK (similar code, object vote 0.906; declared void GRasterizer::ClosePolygon(void))
#include "gfx_rasterizer.h"

extern "C" void sub_140e85950(GRasterizer* self) {
    GRasterizer_line(self, self->LastX, self->LastY, self->StartX, self->StartY);
    self->LastX = self->StartX;
    self->LastY = self->StartY;
}
