// name: GFxStreamContext::ReadCxformRgba  // src: GUESS (confidence: high) (reads the record CXFORMWITHALPHA of the SWF format: two flags, the number of bits, factors and terms for four channels)
// Reads a change of colours and alpha from a SWF file.
#include "gfx_stream_context.h"

extern "C" void sub_140d78b80(gfx::StreamContext* self, gfx::ColorTransform* transform) {
    gfx::ReadColorTransform<4>(self, transform);
}
