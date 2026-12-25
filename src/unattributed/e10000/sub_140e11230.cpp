// name: CopyPixel4  // src: GUESS (confidence: high) (copies four bytes; sub_140e11990 hands it on for the RGBA format)
// Copies a pixel of four channels.
#include "gfx_image_resample.h"

extern "C" void sub_140e11230(uint8_t* to, const uint8_t* from) { gfx_resample::Copy<4>(to, from); }
