// name: CopyPixel1  // src: GUESS (confidence: high) (copies one byte; sub_140e11990 hands it on for the one-channel format)
// Copies a pixel of one channel.
#include "gfx_image_resample.h"

extern "C" void sub_140e11200(uint8_t* to, const uint8_t* from) { gfx_resample::Copy<1>(to, from); }
