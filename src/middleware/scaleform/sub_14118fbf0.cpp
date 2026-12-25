// name: GRendererD3D1x_FillStyle::SetCxform  // src: GUESS (confidence: medium) (copies the colour transform and notes whether a factor needs more than 1.0)
// Copies 32 bytes to +0x0C and sets flag at +0x2C if any of the 4 float fields exceed 1.0f.
#include "types/Struct_14118bb60.h"
#include <intrin.h>

namespace {
// Struct_14118fbf0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14118fbf0_self {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x10];          // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14118fbf0_self) == 0x20, "Struct_14118fbf0_self layout");
}

extern "C" void sub_14118fbf0(Struct_14118bb60* self, const float* src) {
    _mm_storeu_ps((float*)((Struct_14118fbf0_self*)self)->unk0C, _mm_loadu_ps(src));
    _mm_storeu_ps((float*)((Struct_14118fbf0_self*)self)->unk1C, _mm_loadu_ps(src + 4));

    if (self->unk10 > 1.0f ||
        self->unk18 > 1.0f ||
        self->unk20 > 1.0f ||
        self->unk28 > 1.0f) {
        self->unk2C = true;
    } else {
        self->unk2C = false;
    }
}
