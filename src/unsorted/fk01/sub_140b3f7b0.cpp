// name: hkpCompressedSampledHeightFieldShape::getHeightAtImpl  // src: LE_MAP (?getHeightAtImpl@hkpCompressedSampledHeightFieldShape@@UBEMHH@Z, matched by vtable slot 0xd of hkpCompressedSampledHeightFieldShape)
// sub_140b3f7b0: sample uint16 from 2D grid and apply float scale and offset
#include <stdint.h>

namespace {
// Struct_140b3f7b0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b3f7b0_a0 {
    unsigned char _pad_0[0x70];
    void* unk70;  // 70
};
}

namespace {
// Struct_140b3f7b0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is hkpCompressedSampledHeightFieldShape, field names from there)
struct Struct_140b3f7b0_self {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
    unsigned char _pad_24[0x60];
    float offset;                        // 84
    float scale;                        // 88
};
static_assert(sizeof(Struct_140b3f7b0_self) == 0x8C, "Struct_140b3f7b0_self layout");
}

extern "C" float sub_140b3f7b0(const Struct_140b3f7b0_self* self, int x, int y) {
    int stride = self->unk20;
    const uint16_t* data = *(const uint16_t**)&((Struct_140b3f7b0_a0*)self)->unk70;
    uint16_t val = data[y * stride + x];
    return (float)val * self->scale + self->offset;
}
