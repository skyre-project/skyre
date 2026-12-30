// name: SetColorFromPackedARGB  // src: GUESS (confidence: medium) (unpacks 32-bit packed color into four clamped floats stored at this+0x68 offsets 0x9C-0xA8)
// sub_1416091b0: unpacks 32-bit packed color into 4 normalized floats on *(this + 0x68) at +0x9C..+0xA8
#include "types/Struct_141609050.h"
#include <stdint.h>

namespace {
// Struct_1416091b0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1416091b0_dst {
    unsigned char _pad_0[0x9C];
    float alpha;                        // 9C  src: GUESS (medium)
    float red;                        // A0  src: GUESS (medium)
    float green;                        // A4  src: GUESS (medium)
    float blue;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_1416091b0_dst) == 0xB0, "Struct_1416091b0_dst layout");
}

namespace {
__forceinline float ClampUnit(float v) {
    float low = 0.0f < v ? v : 0.0f;
    return low < 1.0f ? low : 1.0f;
}
}

extern "C" void sub_1416091b0(Struct_141609050* holder /* src: GUESS (low) */, unsigned int argb /* src: GUESS (medium) */) {
    Struct_1416091b0_dst* dst = (Struct_1416091b0_dst*)holder->background;
    dst->alpha = ClampUnit((float)(unsigned char)(argb >> 24) * (1.0f / 255.0f));
    dst->red = ClampUnit((float)(unsigned char)(argb >> 16) * (1.0f / 255.0f));
    dst->green = ClampUnit((float)(unsigned char)(argb >> 8) * (1.0f / 255.0f));
    dst->blue = ClampUnit((float)(unsigned char)argb * (1.0f / 255.0f));
}
