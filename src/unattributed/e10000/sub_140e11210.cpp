// name: CopyPixel3  // src: GUESS (confidence: high) (copies three bytes; sub_140e11990 hands it on for the RGB format)
// Copies a pixel of three channels.
#include "gfx_image_resample.h"

extern "C" void sub_140e11210(uint8_t* to, const uint8_t* from) { gfx_resample::Copy<3>(to, from); }
