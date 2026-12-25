// name: BlendPixels3Opaque  // src: GUESS (confidence: high) (bilinear mix of four three-byte pixels, fourth byte 255)
// Mixes four neighbouring pixels of three channels for a format with alpha.
#include "gfx_image_resample.h"

extern "C" void sub_140e110f0(uint8_t* to, const uint8_t* topLeft, const uint8_t* topRight, const uint8_t* bottomLeft, const uint8_t* bottomRight, int fractionX,
                              int fractionY) {
    gfx_resample::Blend<3>(to, topLeft, topRight, bottomLeft, bottomRight, fractionX, fractionY);
    to[3] = 0xFF;
}
