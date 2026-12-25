// png_row.h -- the row description that libpng 1.2's read transformations get, as the read side of the PNG reader in Scaleform GFx
// lays it out: here the byte count of a row is 32 bits wide (gfx_png.h's RowInfo is the write side's, with a size_t).
// Names: src: LIBPNG (png_row_info), the offsets as the functions use them
#pragma once

namespace png {

struct ReadRowInfo {            // png_row_info
    unsigned width;             // 00  pixels
    unsigned rowBytes;          // 04
    unsigned char colorType;    // 08  png::ColorType of gfx_png.h: 0 gray, 2 RGB, 3 palette, 4 gray + alpha, 6 RGB + alpha
    unsigned char bitDepth;     // 09
    unsigned char channels;     // 0A
    unsigned char pixelDepth;   // 0B
};
static_assert(sizeof(ReadRowInfo) == 0xC, "png_row_info layout (read side)");

enum : unsigned char { kRowGrayAlpha = 4, kRowRgbAlpha = 6 };

}  // namespace png

namespace png {

// Spreads the pixels of a row with `bits` (1, 2 or 4) bits per pixel to a byte each, from the end of the row to its start
// (png_do_unpack's loop, also inlined into png_do_expand_palette).
template <unsigned bits> __forceinline void UnpackPixels(unsigned char* row, unsigned width) {
    constexpr unsigned kPerByte = 8 / bits;
    constexpr unsigned kMask = (1u << bits) - 1;
    constexpr unsigned kHighest = 8 - bits;
    const unsigned char* from = row + ((width - 1) / kPerByte);
    unsigned char* to = row + width - 1;
    unsigned shift = (kPerByte - 1 - ((width - 1) & (kPerByte - 1))) * bits;  // where the last pixel sits in its byte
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

struct Color {             // png_color
    unsigned char red;     // 00
    unsigned char green;   // 01
    unsigned char blue;    // 02
};
static_assert(sizeof(Color) == 3, "png_color layout");

}  // namespace png
