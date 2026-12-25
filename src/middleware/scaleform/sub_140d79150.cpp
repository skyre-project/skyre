// name: GFxStream::ReadRect  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.618; declared void GFxStream::ReadRect(GRect<float> *))
// Reads a rectangle: five bits say how many bits each of the four signed numbers has.
#include "gfx_stream.h"

namespace {
struct Rect {
    float left;                         // 00
    float top;                          // 04
    float right;                        // 08
    float bottom;                       // 0C
};
}  // namespace

extern "C" unsigned GFxStream_ReadUInt(gfx::Stream* stream, unsigned numBits);  // 140d79a00: GFxStream::ReadUInt

static __forceinline float ReadSigned(gfx::Stream* stream, unsigned numBits) {
    unsigned value = GFxStream_ReadUInt(stream, numBits);
    const unsigned signBit = 1u << (numBits - 1);
    if (value & signBit)
        value |= 0xFFFFFFFFu << numBits;
    return (float)(int)value;
}

extern "C" void sub_140d79150(gfx::Stream* self, Rect* rect) {
    constexpr unsigned kBitsOfCount = 5;
    self->Align();
    const unsigned numBits = GFxStream_ReadUInt(self, kBitsOfCount);
    rect->left = ReadSigned(self, numBits);
    rect->right = ReadSigned(self, numBits);
    rect->top = ReadSigned(self, numBits);
    rect->bottom = ReadSigned(self, numBits);
}
