// name: CopyPixel3Opaque  // src: GUESS (confidence: high) (copies three bytes and sets the fourth to 255)
// Copies a pixel of three channels to a format with alpha.
#include "gfx_image_resample.h"

extern "C" void sub_140e11250(uint8_t* to, const uint8_t* from) {
    gfx_resample::Copy<3>(to, from);
    to[3] = 0xFF;
}
