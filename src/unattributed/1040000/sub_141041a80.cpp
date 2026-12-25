// name: BC7::EmitBlock  // src: GUESS (confidence: high) (DirectXTex; sub_141042be0 calls it for the better encoding)
// Writes an encoded block: mode, rotation, index mode, shape, end colours, shared bits and the indices of all pixels.
#include "bc7_encode.h"

using namespace bc;
using bc7::EncodeParams;

extern "C" void CBits_SetBits(uint8_t* block, size_t* position, size_t count, uint8_t value);  // 1410473d0: writes some bits
extern "C" const uint8_t* sub_141044160(const Color8* color, size_t channel);  // LDRColorA::operator[] const

extern "C" void sub_141041a80(uint8_t* block, const EncodeParams* params, size_t shape, size_t rotation, size_t indexMode, const Ends8* ends, const size_t* indices,
                              const size_t* secondIndices) {
    const Bc7Mode& mode = bc7::ModeOf(params);
    const Color8 precision = mode.precision;
    const Color8 fullPrecision = mode.fullPrecision;
    const size_t regionCount = (size_t)mode.lastRegion + 1;
    BlockWriter writer = {block, 0};
    // The mode is the count of zeros before the first one.
    writer.WriteBits(params->mode, 0);
    writer.WriteBits(1, 1);
    CBits_SetBits(block, &writer.position, mode.rotationBits, (uint8_t)rotation);
    CBits_SetBits(block, &writer.position, mode.indexModeBits, (uint8_t)indexMode);
    CBits_SetBits(block, &writer.position, mode.shapeBits, (uint8_t)shape);

    if (mode.sharedBits) {
        // The lowest bits of the channels that share one decide by majority.
        uint8_t votes[6] = {};
        uint8_t voters[6] = {};
        const size_t endCount = 2 * regionCount;
        for (size_t channel = 0; channel < 4; ++channel) {
            const uint8_t bits = precision.Get(channel);
            uint8_t end = 0;
            for (size_t region = 0; region < regionCount; ++region) {
                const uint8_t a = ends[region].a.Get(channel), b = ends[region].b.Get(channel);
                if (bits == fullPrecision.Get(channel)) {
                    writer.WriteBits(bits, a);
                    writer.WriteBits(bits, b);
                    continue;
                }
                writer.WriteBits(bits, a >> 1);
                writer.WriteBits(bits, b >> 1);
                size_t shared = end++ * (size_t)mode.sharedBits / endCount;
                votes[shared] += a & 1;
                ++voters[shared];
                shared = end++ * (size_t)mode.sharedBits / endCount;
                votes[shared] += b & 1;
                ++voters[shared];
            }
        }
        for (size_t i = 0; i < mode.sharedBits; ++i) writer.WriteBits(1, votes[i] > voters[i] >> 1);
    } else {
        for (size_t channel = 0; channel < 4; ++channel) {
            const uint8_t bits = *sub_141044160(&precision, channel);
            for (size_t region = 0; region < regionCount; ++region) {
                writer.WriteBits(bits, ends[region].a.Get(channel));
                writer.WriteBits(bits, ends[region].b.Get(channel));
            }
        }
    }

    const size_t* first = indexMode ? secondIndices : indices;
    const size_t* second = indexMode ? indices : secondIndices;
    for (size_t pixel = 0; pixel < 16; ++pixel)
        writer.WriteBits((size_t)mode.indexBits - IsAnchor(mode.lastRegion, (unsigned)shape, pixel), (uint8_t)first[pixel]);
    if (mode.secondIndexBits)
        for (size_t pixel = 0; pixel < 16; ++pixel) writer.WriteBits((size_t)mode.secondIndexBits - (pixel == 0), (uint8_t)second[pixel]);
}
