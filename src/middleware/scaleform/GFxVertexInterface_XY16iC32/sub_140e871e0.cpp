// name: GFxVertexInterface_XY16iC32::GetXY  // src: SCALEFORM_SDK (GFxVertexInterface::GetXY of the GFx 3.3.94 headers, slot 3 of GFxVertexInterface_XY16iC32; class by vertex format: XY16iC32)
// sub_140e871e0: reads the position of a vertex of the XY16iC32 format: the two 16-bit integer coordinates as floats.
// Virtual (slot 3 of GFxVertexInterface_XY16iC32, vtable 141a406b0; slot 29 counted from 141a405e0); GFx's shape tessellator and mesh builder write / read vertices of
// this format through it when it turns Flash shapes into meshes (every Scaleform menu with vector art).
#include <stdint.h>
#include "types/GFxVertexInterface.h"

namespace {
// VertexXY16i: the position part of a 16-bit integer vertex (the first 4 bytes of every XY16i* format); src: SHAPE
struct VertexXY16i {
    int16_t x;                          // 00
    int16_t y;                          // 02
};
}  // namespace

extern "C" void sub_140e871e0(GFxVertexInterface* self, const VertexXY16i* vertex, float* x, float* y) {
    (void)self;
    *x = (float)vertex->x;
    *y = (float)vertex->y;
}
