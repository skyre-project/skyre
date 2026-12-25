// name: BC6H::EmitBlock  // src: GUESS (confidence: high) (writes mode, shape, end colours and indices into the 16 bytes; sub_14103db30 calls it for the better encoding)
// Writes an encoded block: first the bits of mode, shape and end colours in the mode's own order, then the index of every pixel.
#include "bc6h_block.h"
#include "bc_block.h"
#include "global_names.h"  // global names

namespace {
enum Field : uint8_t { kNone,
                       kMode,
                       kShape,
                       kFirstChannel };  // then red, green and blue of four ends: 3 + 4 * channel + end
struct HeaderBit {
    uint8_t field;
    uint8_t bit;
};
}

extern "C" const HeaderBit DAT_141a79e10[][82];  // by mode

extern "C" void sub_14103d6f0(uint8_t* block, const bc6h::EncodeParams* params, const bc6h::Color* ends, const uint64_t* indices) {
    const bc6h::Mode& mode = g_RefineEndpointPairComponent_data[params->mode];
    const HeaderBit* header = Table_BC6H_EmitBlock[params->mode];
    const size_t headerBits = mode.lastRegion ? 82 : 65;
    bc::BlockWriter writer = {block, 0};
    while (writer.position < headerBits) {
        const HeaderBit wanted = header[writer.position];
        const int source = wanted.field == kMode    ? mode.number
                           : wanted.field == kShape ? params->shape
                                                    : ends[(wanted.field - kFirstChannel) % 4].channels[(wanted.field - kFirstChannel) / 4];
        writer.WriteBit((source >> wanted.bit) & 1);
    }
    for (size_t pixel = 0; pixel < 16; ++pixel) {
        const bool isAnchor = bc::IsAnchor(mode.lastRegion, params->shape, pixel);
        writer.WriteBits((size_t)mode.indexBits - isAnchor, (uint8_t)indices[pixel]);
    }
}
