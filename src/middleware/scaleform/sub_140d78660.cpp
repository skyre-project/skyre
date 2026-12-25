// name: GFxStream::ReadCxformRgb  // src: GUESS (confidence: high) (two flags, a number of bits, then three factors in 1/256 and three numbers to add; the library declares this function)
// Reads how a colour without opacity is to be changed. Numbers that are missing in the file change nothing.
#include "gfx_stream_bits.h"

namespace {
struct Cxform {  // GRenderer::Cxform
    struct Channel {
        float factor;                   // 00
        float added;                    // 04
    };
    Channel colours[3];                 // 00  red, green, blue
    Channel alpha;                      // 18
};
}  // namespace

extern "C" void sub_140d78660(gfx::Stream* stream, Cxform* transform) {
    constexpr unsigned kBitsOfCount = 4;
    constexpr float kFactorUnit = 1.0f / 256.0f;
    stream->Align();
    const bool hasAdded = GFxStream_ReadUInt1(stream) != 0;
    const bool hasFactors = GFxStream_ReadUInt1(stream) != 0;
    const unsigned numBits = GFxStream_ReadUInt(stream, kBitsOfCount);

    for (Cxform::Channel& channel : transform->colours)
        channel.factor = hasFactors ? (float)gfx::ReadSInt(stream, numBits) * kFactorUnit : 1.0f;
    transform->alpha.factor = 1.0f;
    for (Cxform::Channel& channel : transform->colours)
        channel.added = hasAdded ? (float)gfx::ReadSInt(stream, numBits) : 0.0f;
    transform->alpha.added = hasAdded ? 1.0f : 0.0f;  // of 255; one would expect 0 in both cases
}
