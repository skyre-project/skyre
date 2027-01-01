// name: SetColorFromPackedARGB  // src: GUESS (confidence: medium) (unpacks 32-bit packed color into four clamped floats stored at this+0x68 offsets 0x9C-0xA8)
// sub_1416091b0: unpacks 32-bit packed color into 4 normalized floats on *(this + 0x68) at +0x9C..+0xA8
#include "types/Struct_141609050.h"
#include "types/UI_image.h"
#include <stdint.h>

namespace {
__forceinline float ClampUnit(float v) {
    float low = 0.0f < v ? v : 0.0f;
    return low < 1.0f ? low : 1.0f;
}
}

extern "C" void sub_1416091b0(Struct_141609050* holder /* src: GUESS (low) */, unsigned int argb /* src: GUESS (medium) */) {
    UI_image* dst = (UI_image*)holder->background;
    dst->alpha = ClampUnit((float)(unsigned char)(argb >> 24) * (1.0f / 255.0f));
    dst->red = ClampUnit((float)(unsigned char)(argb >> 16) * (1.0f / 255.0f));
    dst->green = ClampUnit((float)(unsigned char)(argb >> 8) * (1.0f / 255.0f));
    dst->blue = ClampUnit((float)(unsigned char)argb * (1.0f / 255.0f));
}
