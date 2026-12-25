// name: GFxPathDataEncoder::WriteLine  // src: SCALEFORM_SDK (GFxPathDataStorage.h declares UInt WriteLine(SInt x, SInt y) and the edge types Edge_L6..Edge_L18; matched by what it does: a line edge in 2..5 bytes, returns the count; confidence high)
// sub_140e7f730: Appends a line edge (its x and y deltas) to a paged byte stream in the shortest of four forms: 6, 10, 14 or 18 bits
// per coordinate. The low four bits of the first byte say which form. Returns the number of bytes written.
#include "gfx_paged_array.h"

namespace {
using ByteStream = gfx::PagedArray<unsigned char, 12>;  // pages of 4 KB

enum RawEdgeType : unsigned char {  // GFxPathDataStorage::RawEdgeType  // src: SCALEFORM_SDK (names)
    Edge_L6 = 4,
    Edge_L10 = 5,
    Edge_L14 = 6,
    Edge_L18 = 7,
};

// does v fit into a signed number of that many bits?
template <int kBits>
__forceinline bool Fits(int v) { return (unsigned)(v + (1 << (kBits - 1))) <= (1u << kBits) - 1; }
}  // namespace

extern "C" void GArrayPagedBase_allocatePage_81170(ByteStream* stream, unsigned long long page);  // 140e81170: makes a page of the stream

extern "C" unsigned sub_140e7f730(ByteStream** data /* src: SCALEFORM_SDK (GFxPathDataEncoder::Data) */, int x /* src: SCALEFORM_SDK */, int y /* src: SCALEFORM_SDK */) {
    const auto put = [data](int byte) { (*data)->Append((unsigned char)byte, GArrayPagedBase_allocatePage_81170); };
    if (Fits<6>(x) && Fits<6>(y)) {
        put((x << 4) | Edge_L6);
        put((y << 2) | ((x >> 4) & 0x3));
        return 2;
    }
    if (Fits<10>(x) && Fits<10>(y)) {
        put((x << 4) | Edge_L10);
        put((y << 6) | ((x >> 4) & 0x3F));
        put(y >> 2);
        return 3;
    }
    if (Fits<14>(x) && Fits<14>(y)) {
        put((x << 4) | Edge_L14);
        put(x >> 4);
        put((y << 2) | ((x >> 12) & 0x3));
        put(y >> 6);
        return 4;
    }
    put((x << 4) | Edge_L18);
    put(x >> 4);
    put((y << 6) | ((x >> 12) & 0x3F));
    put(y >> 2);
    put(y >> 10);
    return 5;
}
