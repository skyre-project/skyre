// name: hkpCompressedSampledHeightFieldShape::getHeightAtImpl  // src: LE_MAP (?getHeightAtImpl@hkpCompressedSampledHeightFieldShape@@UBEMHH@Z, matched by vtable slot 0xd of hkpCompressedSampledHeightFieldShape)
// sub_140b3f7b0: sample uint16 from 2D grid and apply float scale and offset
#include <stdint.h>
#include "types/hkpCompressedSampledHeightFieldShape.h"


extern "C" float sub_140b3f7b0(const hkpCompressedSampledHeightFieldShape* self, int x, int y) {
    int stride = self->xRes;
    const uint16_t* data = *(const uint16_t**)&self->storage.data;
    uint16_t val = data[y * stride + x];
    return (float)val * self->scale + self->offset;
}
