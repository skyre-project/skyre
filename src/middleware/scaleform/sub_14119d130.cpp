// name: png_do_expand  // src: GUESS (confidence: high) (the libpng 1.2 read transformation for PNG_EXPAND of gray and RGB rows; png_do_read_transformations, sub_14119e4b0, passes the transparent color when there is one)
// sub_14119d130: Expands a gray row with fewer than 8 bits per pixel to 8 bits (the values scaled up to 0..255), and, when there is a
// transparent color, adds an alpha channel to gray and RGB rows of 8 or 16 bits: 0 where the pixel has that color, else opaque.
// Works from the end of the row to its start.
#include "png_row.h"

namespace {

struct Color16 {  // png_color_16  // src: LIBPNG
    unsigned char index;                // 00
    unsigned short red;                 // 02
    unsigned short green;               // 04
    unsigned short blue;                // 06
    unsigned short gray;                // 08
};
static_assert(sizeof(Color16) == 0xA, "png_color_16 layout");

// Each pixel of `bits` bits to a byte, its value scaled up so that the largest one is 255 (bits 2 gives 0x55 steps and so on).
template <unsigned bits>
__forceinline void ExpandGray(unsigned char* row, unsigned width) {
    constexpr unsigned kPerByte = 8 / bits;
    constexpr unsigned kMask = (1u << bits) - 1;
    constexpr unsigned kHighest = 8 - bits;
    const unsigned char* from = row + ((width - 1) / kPerByte);
    unsigned char* to = row + width - 1;
    unsigned shift = (kPerByte - 1 - ((width - 1) & (kPerByte - 1))) * bits;
    for (unsigned i = width; i != 0; --i) {
        unsigned value = (*from >> shift) & kMask;
        for (unsigned done = bits; done < 8; done += bits)
            value |= value << done;  // repeat the bits over the byte
        *to = (unsigned char)value;
        if (shift == kHighest) {
            shift = 0;
            --from;
        } else {
            shift += bits;
        }
        --to;
    }
}

// PNG_ROWBYTES
__forceinline unsigned RowBytes(unsigned width, unsigned pixelDepth) {
    return pixelDepth >= 8 ? width * (pixelDepth >> 3) : (width * pixelDepth + 7) >> 3;
}

const unsigned char kOpaque = 0xFF;
const unsigned short kOpaque16 = 0xFFFF;

}  // namespace

extern "C" void sub_14119d130(png::ReadRowInfo* rowInfo /* src: LIBPNG (row_info) */, unsigned char* row /* src: LIBPNG */,
                              const Color16* transparent /* src: LIBPNG (trans_values) */) {
    const unsigned width = rowInfo->width;
    if (rowInfo->colorType == 0) {  // gray
        unsigned short gray = transparent ? transparent->gray : 0;
        if (rowInfo->bitDepth < 8) {
            switch (rowInfo->bitDepth) {
            case 1:
                gray = gray * 0xFF;
                ExpandGray<1>(row, width);
                break;
            case 2:
                gray = gray * 0x55;
                ExpandGray<2>(row, width);
                break;
            case 4:
                gray = gray * 0x11;
                ExpandGray<4>(row, width);
                break;
            }
            rowInfo->bitDepth = 8;
            rowInfo->pixelDepth = 8;
            rowInfo->rowBytes = width;
        }
        if (!transparent)
            return;
        if (rowInfo->bitDepth == 8) {
            const unsigned char* from = row + width - 1;
            unsigned char* to = row + (unsigned)(2 * width) - 1;
            for (unsigned i = width; i != 0; --i) {
                *to = *from == gray ? 0 : kOpaque;
                to[-1] = *from--;
                to -= 2;
            }
        } else if (rowInfo->bitDepth == 16) {
            const unsigned char* from = row + rowInfo->rowBytes - 1;
            unsigned char* to = row + (unsigned)(2 * rowInfo->rowBytes) - 1;
            for (unsigned i = width; i != 0; --i) {
                const unsigned value = (unsigned)(from[-1] << 8) | from[0];
                *(unsigned short*)(to - 1) = value == gray ? 0 : kOpaque16;
                to -= 2;
                to[0] = from[0];
                to[-1] = from[-1];
                from -= 2;
                to -= 2;
            }
        }
        const unsigned char pixelDepth = (unsigned char)(2 * rowInfo->bitDepth);
        rowInfo->colorType = png::kRowGrayAlpha;
        rowInfo->pixelDepth = pixelDepth;
        rowInfo->channels = 2;
        rowInfo->rowBytes = RowBytes(width, pixelDepth);
        return;
    }

    if (rowInfo->colorType != 2 || !transparent)  // RGB with a transparent color
        return;
    if (rowInfo->bitDepth == 8) {
        const unsigned char* from = row + rowInfo->rowBytes - 1;
        unsigned char* to = row + (unsigned)(4 * width) - 1;
        for (unsigned i = width; i != 0; --i) {
            const bool isTransparent = from[-2] == transparent->red && from[-1] == transparent->green && from[0] == transparent->blue;
            *to = isTransparent ? 0 : kOpaque;
            to[-1] = from[0];
            to[-2] = from[-1];
            to[-3] = from[-2];
            from -= 3;
            to -= 4;
        }
    } else if (rowInfo->bitDepth == 16) {
        const unsigned char* from = row + rowInfo->rowBytes - 1;
        unsigned char* to = row + (unsigned)(8 * width) - 1;
        for (unsigned i = width; i != 0; --i) {
            const bool isTransparent = (unsigned short)((from[-5] << 8) | from[-4]) == transparent->red &&
                                       (unsigned short)((from[-3] << 8) | from[-2]) == transparent->green &&
                                       (unsigned short)((from[-1] << 8) | from[0]) == transparent->blue;
            *(unsigned short*)(to - 1) = isTransparent ? 0 : kOpaque16;
            to -= 2;
            for (int k = 0; k < 6; ++k)
                to[-k] = from[-k];
            from -= 6;
            to -= 6;
        }
    }
    const unsigned char pixelDepth = (unsigned char)(4 * rowInfo->bitDepth);
    rowInfo->pixelDepth = pixelDepth;
    rowInfo->colorType = png::kRowRgbAlpha;
    rowInfo->channels = 4;
    rowInfo->rowBytes = RowBytes(width, pixelDepth);
}
