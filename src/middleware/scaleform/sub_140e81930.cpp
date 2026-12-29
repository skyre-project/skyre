// name: GFxFontCompactor::GlyphEnd  // src: GUESS (confidence: medium) (GFxFontCompactor is SCALEFORM_SDK; the method name is a guess: ComputeGlyphHash and GlyphsEqual, sub_140e7dc40 and sub_140e7eb90, use it for the end of a glyph)
// sub_140e81930: Where the glyph that starts at `start` in the compacted font data ends: after its bounds (four numbers of 15 bits),
// the number of its contours, and each contour: its start point, then either the place of an equal contour (reused) or its edges.
#include "gfx_paged_array.h"
#include "global_names.h"

namespace {

using ByteArray = gfx::PagedArray<unsigned char, 12>;
struct FontCompactor {  // GFxFontCompactor as this function uses it; src: SHAPE
    char unk00[0x18];                   // 00
    const ByteArray* bytes;             // 18  the encoder's data
};
static_assert(offsetof(FontCompactor, bytes) == 0x18, "layout");

// A number of 15 bits takes 1 byte, or 2 when bit 0 of the first one is set (GFxPathDataDecoder::ReadSInt15).
__forceinline unsigned SkipNumber15(const ByteArray& bytes, unsigned pos) { return pos + 1 + (bytes[pos] & 1); }

}  // namespace

extern "C" unsigned char DAT_141a3df20[];  // the number of bytes after the first one of each kind of edge (the low 4 bits of that byte)
extern "C" long long GFxPathDataDecoder_GArrayPagedLH_POD_ReadUInt30(const ByteArray* const* bytes, unsigned pos, int* value);  // 140e1e960: GFxPathDataDecoder::ReadUInt30: its size

extern "C" unsigned sub_140e81930(const FontCompactor* self /* src: GUESS (high) */, unsigned start /* src: GUESS (high) */) {
    const ByteArray& bytes = *self->bytes;
    unsigned pos = start;
    for (int i = 0; i < 4; ++i)  // XMin, YMin, XMax, YMax
        pos = SkipNumber15(bytes, pos);

    // the number of contours (an unsigned number of 15 bits)
    unsigned contours = bytes[pos] >> 1;
    if (bytes[pos] & 1) {
        contours |= bytes[pos + 1] << 7;
        pos += 2;
    } else {
        pos += 1;
    }

    while (contours != 0) {
        --contours;
        pos = SkipNumber15(bytes, pos);  // MoveX
        pos = SkipNumber15(bytes, pos);  // MoveY
        int edgesOrReference;
        pos += (unsigned)GFxPathDataDecoder_GArrayPagedLH_POD_ReadUInt30(&self->bytes, pos, &edgesOrReference);
        if ((edgesOrReference & 1) == 0) {  // its own edges; else the place of an equal contour
            for (unsigned edges = (unsigned)edgesOrReference >> 1; edges != 0; --edges)
                pos += 1 + GFxPathDataDecoder_EdgeSizes[bytes[pos] & 0xF];
        }
    }
    return pos;
}
