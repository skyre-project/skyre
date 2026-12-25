// gfx_stream_context.h -- reads fields of single bits from a block of memory that comes from a SWF file.
// Names: src: SCALEFORM_SDK (GFxStreamContext); the fields as the functions use them
#pragma once
#include <stddef.h>

namespace gfx {

struct StreamContext {          // GFxStreamContext
    const unsigned char* data;  // 00
    size_t dataSize;            // 08
    size_t byteIndex;           // 10
    unsigned bitIndex;          // 18  in this byte, the highest bit is number 0

    // A new field starts with the next whole byte.
    __forceinline void Align() {
        if (bitIndex != 0)
            ++byteIndex;
        bitIndex = 0;
    }
    // Whole numbers of 1, 2 or 4 bytes, the lowest byte first.
    __forceinline unsigned char ReadU8() {
        Align();
        return data[byteIndex++];
    }
    __forceinline unsigned ReadU16() {
        Align();
        const unsigned char* bytes = data + byteIndex;
        byteIndex += 2;
        return bytes[0] | (unsigned)bytes[1] << 8;
    }
    __forceinline unsigned ReadU32() {
        Align();
        const unsigned char* bytes = data + byteIndex;
        byteIndex += 4;
        return bytes[0] | (unsigned)bytes[1] << 8 | (unsigned)bytes[2] << 16 | (unsigned)bytes[3] << 24;
    }
    __forceinline void SkipText() {
        while (ReadU8() != 0) {
        }
    }
};
static_assert(offsetof(StreamContext, bitIndex) == 0x18, "GFxStreamContext layout");

struct ColorTransform {  // GRenderer::Cxform
    float m[4][2];       // 00  for red, green, blue and alpha: a factor and something that is added
};
static_assert(sizeof(ColorTransform) == 0x20, "GRenderer::Cxform layout");

}  // namespace gfx

extern "C" unsigned GFxStreamContext_ReadUInt(gfx::StreamContext* stream, unsigned numBits);  // 140d79ac0: ReadUInt

namespace gfx {

// The highest bit is the sign.
__forceinline int ReadSInt(StreamContext* stream, unsigned numBits) {
    unsigned value = GFxStreamContext_ReadUInt(stream, numBits);
    const unsigned signBit = 1u << (numBits - 1);
    if (value & signBit)
        value |= 0xFFFFFFFFu << numBits;
    return (int)value;
}

// Reads a change of colours. With kNumChannels = 3 there is nothing about alpha in the data.
template <int kNumChannels> __forceinline void ReadColorTransform(StreamContext* stream, ColorTransform* transform) {
    constexpr unsigned char kHasAdd = 0x80;
    constexpr unsigned char kHasFactors = 0x40;
    constexpr float kFactorUnit = 1.0f / 256;
    stream->Align();
    const unsigned char flags = stream->data[stream->byteIndex];
    stream->bitIndex = 2;
    const unsigned numBits = GFxStreamContext_ReadUInt(stream, 4);

    for (int i = 0; i < kNumChannels; ++i)
        transform->m[i][0] = flags & kHasFactors ? (float)ReadSInt(stream, numBits) * kFactorUnit : 1.0f;
    if (kNumChannels < 4)
        transform->m[3][0] = 1.0f;
    for (int i = 0; i < kNumChannels; ++i)
        transform->m[i][1] = flags & kHasAdd ? (float)ReadSInt(stream, numBits) : 0.0f;
    if (kNumChannels < 4)
        transform->m[3][1] = flags & kHasAdd ? 1.0f : 0.0f;  // looks like a mistake, but the player does it
}

}  // namespace gfx
