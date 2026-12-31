// name: GRasterizer::MoveTo  // src: GUESS (confidence: medium) (sets the start and present point in 1/256 pixel)
#include "gfx_rasterizer.h"

extern "C" void sub_140e85a30(GRasterizer* self, float x, float y) {
    gfx::MoveTo(self, x, y);
}
