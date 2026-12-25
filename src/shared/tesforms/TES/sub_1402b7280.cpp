// name: TESLandTexture::GetHavokFriction  // src: GUESS (confidence: medium) (percentage byte at +28, first field of havokData, as a factor of at most 1)
// The friction of the ground, 0 to 1.
#include <stdint.h>

namespace {
struct Struct_1402b7280_texture {  // TESLandTexture; its havokData is two percentages in one byte each  src: SHAPE
    unsigned char _pad_0[0x28];
    uint8_t friction;                   // 28  src: GUESS (medium)
    uint8_t restitution;                // 29  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b7280_texture) == 0x2A, "TESLandTexture prefix layout");
}

extern "C" float sub_1402b7280(const Struct_1402b7280_texture* self) {
    const float friction = self->friction * 0.01f;
    return friction < 1.0f ? friction : 1.0f;
}
