// name: GFxConstShapeNoStyles::ComputeGeometryHash  // src: SCALEFORM_SDK (GFxShapeBase virtual of the GFx 3.3.94 headers (GFxShape.h), slot 7 of GFxConstShapeNoStyles 141a3e130, whose IsEqualGeometry is GFxConstShapeNoStyles::IsEqualGeometry)
// sub_140e270d0: hashes the shape's packed path data (its whole length, from the last byte to the first: hash * 33 ^ byte).
// Virtual (slot 7 of GFxConstShapeNoStyles 141a3e130 and GFxConstShapeWithStyles 141a3e758); the mesh cache keys shapes
// with it, so every Scaleform menu with vector art reaches it.
#include <stddef.h>
#include "types/GFxConstShapeNoStyles.h"
#include "types/GFxShapeNoStyles.h"

namespace {
// ConstShapePaths: GFxConstShapeNoStyles' packed SWF path data (pPaths) after the GFxShapeBase part; src: SHAPE (name SCALEFORM_SDK)
struct ConstShapePaths {
    unsigned char shapeBase[0x40];      // 00  GFxShapeBase
    const unsigned char* pPaths;        // 40
};
static_assert(offsetof(GFxShapeNoStyles, PathAllocator) == offsetof(ConstShapePaths, pPaths), "ConstShapePaths layout");

// The packed data starts with a header byte: bits 3-4 = byte size - 1 of the data length that follows it, bits 5-6 =
// byte size - 1 of the shape and path counts stored at the end of the data.
unsigned int LengthFieldSize(unsigned char header) { return ((header >> 3) & 3) + 1; }
unsigned int CountFieldSize(unsigned char header) { return ((header >> 5) & 3) + 1; }

// ReadPackedUInt: a little-endian unsigned integer of `size` bytes
unsigned int ReadPackedUInt(const unsigned char* bytes, unsigned int size) {
    unsigned int value = 0;
    unsigned int shift = 0;
    for (unsigned int i = 0; i < size; ++i) {
        value |= (unsigned int)bytes[i] << shift;
        shift += 8;
    }
    return value;
}
}  // namespace

extern "C" unsigned int sub_140e270d0(const GFxConstShapeNoStyles* self) {
    const unsigned char* data = reinterpret_cast<const ConstShapePaths*>(self)->pPaths;
    unsigned int length = ReadPackedUInt(data + 1, LengthFieldSize(data[0]));
    unsigned int hash = 0;
    for (unsigned int i = length; i != 0; --i)
        hash = (hash * 33) ^ data[i - 1];
    return hash;
}
