// name: BlendPixels4  // src: GUESS (confidence: high) (bilinear mix of four four-byte pixels; sub_140e11830 hands it on for the RGBA format)
// Mixes four neighbouring pixels of four channels.
#include "gfx_image_resample.h"

extern "C" void sub_140e10fa0(uint8_t* to, const uint8_t* topLeft, const uint8_t* topRight, const uint8_t* bottomLeft, const uint8_t* bottomRight, int fractionX,
                              int fractionY) {
    gfx_resample::Blend<4>(to, topLeft, topRight, bottomLeft, bottomRight, fractionX, fractionY);
}
