// name: GFxPathDataEncoder::WriteQuad  // src: SCALEFORM_SDK (GFxPathDataStorage.h declares UInt WriteQuad(SInt cx, SInt cy, SInt ax, SInt ay) and the edge types Edge_C5..Edge_C19; matched by what it does: a curve edge in 3..10 bytes, returns the count; confidence: high)
// sub_140e7fb60: Appends a curve edge (the control point and the anchor point, both relative) to a paged byte stream in the
// shortest of eight forms: 5, 7, .. 19 bits for each of the four numbers. The bits go one after the other, lowest first: the 4 bits
// of the form, then cx, cy, ax and ay. Returns the number of bytes written.
#include "gfx_paged_array.h"

namespace {
using ByteStream = gfx::PagedArray<unsigned char, 12>;  // pages of 4 KB

enum RawEdgeType : unsigned {  // GFxPathDataStorage::RawEdgeType  // src: SCALEFORM_SDK (names)
    Edge_C5 = 8,
    Edge_C7 = 9,
    Edge_C9 = 10,
    Edge_C11 = 11,
    Edge_C13 = 12,
    Edge_C15 = 13,
    Edge_C17 = 14,
    Edge_C19 = 15,
};
}  // namespace

extern "C" void GArrayPagedBase_allocatePage_81170(ByteStream* stream, unsigned long long page);  // 140e81170: makes a page of the stream

namespace {
// The form with kBits bits for each number: (4 + 4 kBits) / 8 bytes.
template <int kBits>
__forceinline unsigned WriteCurve(ByteStream** data, unsigned type, int cx, int cy, int ax, int ay) {
    constexpr unsigned long long kMask = (1ull << kBits) - 1;
    unsigned long long bits = type;
    int count = 4;
    unsigned written = 0;
    const int values[4] = {cx, cy, ax, ay};
    for (const int value : values) {
        bits |= ((unsigned long long)(unsigned)value & kMask) << count;
        for (count += kBits; count >= 8; count -= 8) {
            (*data)->Append((unsigned char)bits, GArrayPagedBase_allocatePage_81170);
            bits >>= 8;
            ++written;
        }
    }
    return written;
}
}  // namespace

extern "C" unsigned sub_140e7fb60(ByteStream** data /* src: SCALEFORM_SDK (GFxPathDataEncoder::Data) */, int cx /* src: SCALEFORM_SDK */,
                                  int cy /* src: SCALEFORM_SDK */, int ax /* src: SCALEFORM_SDK */, int ay /* src: SCALEFORM_SDK */) {
    int low = cy < cx ? cy : cx;
    int high = cy > cx ? cy : cx;
    if (ax < low) low = ax;
    if (ax > high) high = ax;
    if (ay < low) low = ay;
    if (ay > high) high = ay;
    if (low >= -0x10 && high <= 0xF) return WriteCurve<5>(data, Edge_C5, cx, cy, ax, ay);
    if (low >= -0x40 && high <= 0x3F) return WriteCurve<7>(data, Edge_C7, cx, cy, ax, ay);
    if (low >= -0x100 && high <= 0xFF) return WriteCurve<9>(data, Edge_C9, cx, cy, ax, ay);
    if (low >= -0x400 && high <= 0x3FF) return WriteCurve<11>(data, Edge_C11, cx, cy, ax, ay);
    if (low >= -0x1000 && high <= 0xFFF) return WriteCurve<13>(data, Edge_C13, cx, cy, ax, ay);
    if (low >= -0x4000 && high <= 0x3FFF) return WriteCurve<15>(data, Edge_C15, cx, cy, ax, ay);
    if (low >= -0x10000 && high <= 0xFFFF) return WriteCurve<17>(data, Edge_C17, cx, cy, ax, ay);
    return WriteCurve<19>(data, Edge_C19, cx, cy, ax, ay);
}
