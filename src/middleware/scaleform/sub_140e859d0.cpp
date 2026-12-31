// name: GRasterizer::LineTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.905; declared void GRasterizer::LineTo(float,float))
#include "gfx_rasterizer.h"

extern "C" void sub_140e859d0(GRasterizer* self, float x, float y) {
    gfx::LineTo(self, x, y);
}
