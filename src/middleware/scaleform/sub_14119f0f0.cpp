// name: png_do_unpack  // src: FO4_PDB (png_do_unpack, matching code,  hash_loose 1.000)
// sub_14119f0f0: Spreads the pixels of a row with 1, 2 or 4 bits per pixel to one byte each, from the end of the row to its start,
// and then describes the row as 8 bits per channel.
#include "png_row.h"

namespace {

// Each pixel of `bits` bits to a byte of its own; the last pixel sits at `shift` in its byte.
template <unsigned bits>
__forceinline void Unpack(unsigned char* row, unsigned width) {
    constexpr unsigned kPerByte = 8 / bits;
    constexpr unsigned kMask = (1u << bits) - 1;
    constexpr unsigned kHighest = 8 - bits;
    const unsigned char* from = row + ((width - 1) / kPerByte);
    unsigned char* to = row + width - 1;
    unsigned shift = (kPerByte - 1 - ((width - 1) & (kPerByte - 1))) * bits;
    for (unsigned i = width; i != 0; --i) {
        *to = (unsigned char)((*from >> shift) & kMask);
        if (shift == kHighest) {
            shift = 0;
            --from;
        } else {
            shift += bits;
        }
        --to;
    }
}

}  // namespace

extern "C" void sub_14119f0f0(png::ReadRowInfo* rowInfo /* src: LIBPNG (row_info) */, unsigned char* row /* src: LIBPNG */) {
    if (rowInfo->bitDepth >= 8)
        return;
    const unsigned width = rowInfo->width;
    switch (rowInfo->bitDepth) {
    case 1:
        Unpack<1>(row, width);
        break;
    case 2:
        Unpack<2>(row, width);
        break;
    case 4:
        Unpack<4>(row, width);
        break;
    }
    const unsigned char channels = rowInfo->channels;
    rowInfo->bitDepth = 8;
    rowInfo->pixelDepth = (unsigned char)(8 * channels);
    rowInfo->rowBytes = width * channels;
}
