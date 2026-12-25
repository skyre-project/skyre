// name: GFxStreamContext::ReadCxformRgb  // src: GUESS (confidence: high) (reads the record CXFORM of the SWF format: two flags, the number of bits, factors and terms for three colours)
// Reads a change of colours without alpha from a SWF file.
#include "gfx_stream_context.h"

extern "C" void sub_140d787f0(gfx::StreamContext* self, gfx::ColorTransform* transform) {
    gfx::ReadColorTransform<3>(self, transform);
}
