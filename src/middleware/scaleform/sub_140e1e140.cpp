// name: UnpackEdge  // src: GUESS (confidence: medium) (sub_140e1da30 passes it to gfx::ReadEdge as the function that unpacks one edge; sub_140e1daf0 is the same for paged data)
// sub_140e1e140: unpacks the edge at `position` of a shape's packed path data and returns how many bytes it takes.
// The low four bits of the first byte choose the edge type and the width of its numbers. The numbers follow without gaps,
// lowest bits first, each one signed.
#include "gfx_path_edges.h"

namespace {
// the reader as far as the unpacker uses it; src: SHAPE (unk<offset>)
struct Struct_140e1e140_reader {
    const unsigned char* const* data;  // 00  // src: GUESS (confidence: high) (container whose first field points to the packed bytes)
};
static_assert(sizeof(Struct_140e1e140_reader) == 0x8, "Struct_140e1e140_reader layout");

struct EdgeFormat {
    gfx::EdgeType type;
    int numValues;
    int bitsPerValue;
};

constexpr int kFormatBits = 4;

// by the low four bits of the first byte; every format fills whole bytes
constexpr EdgeFormat kEdgeFormats[16] = {
    {gfx::kEdgeHorizontal, 1, 12},
    {gfx::kEdgeHorizontal, 1, 20},
    {gfx::kEdgeVertical, 1, 12},
    {gfx::kEdgeVertical, 1, 20},
    {gfx::kEdgeLine, 2, 6},
    {gfx::kEdgeLine, 2, 10},
    {gfx::kEdgeLine, 2, 14},
    {gfx::kEdgeLine, 2, 18},
    {gfx::kEdgeCurve, 4, 5},
    {gfx::kEdgeCurve, 4, 7},
    {gfx::kEdgeCurve, 4, 9},
    {gfx::kEdgeCurve, 4, 11},
    {gfx::kEdgeCurve, 4, 13},
    {gfx::kEdgeCurve, 4, 15},
    {gfx::kEdgeCurve, 4, 17},
    {gfx::kEdgeCurve, 4, 19},
};
}  // namespace

extern "C" int sub_140e1e140(const Struct_140e1e140_reader* reader /* src: GUESS (high) */, unsigned position /* src: GUESS (high) */,
                             gfx::Edge* edge /* src: GUESS (high) */) {
    const unsigned char* data = *reader->data;
    const EdgeFormat& format = kEdgeFormats[data[position] & 0xF];

    edge->type = format.type;
    int bit = kFormatBits;
    for (int i = 0; i < format.numValues; ++i) {
        const int end = bit + format.bitsPerValue;
        unsigned bits = 0;
        for (int byte = (end - 1) / 8; byte >= bit / 8; --byte)
            bits = (bits << 8) | data[position + (unsigned)byte];
        // drop the neighbours' bits: up to the top, then back down with the sign
        const int unused = 32 - format.bitsPerValue;
        edge->values[i] = (unsigned)((int)((bits >> (bit % 8)) << unused) >> unused);
        bit = end;
    }
    return bit / 8;
}
