// name: png_do_read_filler  // src: GUESS (confidence: high) (the libpng 1.2 read transformation for PNG_FILLER, png_do_read_transformations, sub_14119e4b0, calls it with the filler and png->flags)
// sub_14119de60: Adds a filler channel to every pixel of a gray or RGB row (8 or 16 bits per channel): before the pixel, or after it
// when flags has PNG_FLAG_FILLER_AFTER. Works from the end of the row to its start. With the filler after the pixel, the first pixel's
// own channels are already in place, so the loop does one pixel less and then writes the first filler (even for a row of 0 pixels).
#include "png_row.h"

namespace {
const unsigned kFillerAfter = 0x80;  // PNG_FLAG_FILLER_AFTER  // src: LIBPNG
}

extern "C" void sub_14119de60(png::ReadRowInfo* rowInfo /* src: LIBPNG (row_info) */, unsigned char* row /* src: LIBPNG */,
                              unsigned filler /* src: LIBPNG */, unsigned flags /* src: LIBPNG */) {
    const unsigned width = rowInfo->width;
    const unsigned char low = (unsigned char)filler;
    const unsigned char high = (unsigned char)(filler >> 8);
    const bool after = (flags & kFillerAfter) != 0;

    if (rowInfo->colorType == 0) {  // gray
        if (rowInfo->bitDepth == 8) {
            const unsigned char* from = row + width;
            unsigned char* to = row + width + width;
            if (!after) {
                for (unsigned i = width; i != 0; --i) {
                    to[-1] = *--from;
                    to -= 2;
                    to[0] = low;
                }
            } else {
                for (unsigned i = 1; i < width; ++i) {
                    to[-1] = low;
                    --from;
                    to -= 2;
                    to[0] = *from;
                }
                to[-1] = low;
            }
            rowInfo->channels = 2;
            rowInfo->pixelDepth = 16;
            rowInfo->rowBytes = 2 * width;
        } else if (rowInfo->bitDepth == 16) {
            const unsigned char* from = row + 2 * width;
            unsigned char* to = row + 2 * width + 2 * width;
            if (!after) {
                for (unsigned i = width; i != 0; --i) {
                    const unsigned char grayLow = from[-1];
                    from -= 2;
                    to[-1] = grayLow;
                    to -= 4;
                    to[2] = from[0];
                    to[1] = high;
                    to[0] = low;
                }
            } else {
                for (unsigned i = 1; i < width; ++i) {
                    to[-1] = high;
                    from -= 2;
                    to[-2] = low;
                    to[-3] = from[1];
                    to -= 4;
                    to[0] = from[0];
                }
                to[-1] = high;
                to[-2] = low;
            }
            rowInfo->channels = 2;
            rowInfo->pixelDepth = 32;
            rowInfo->rowBytes = 4 * width;
        }
    } else if (rowInfo->colorType == 2) {  // RGB
        if (rowInfo->bitDepth == 8) {
            const unsigned char* from = row + 3 * width;
            unsigned char* to = row + 3 * width + width;
            if (!after) {
                for (unsigned i = width; i != 0; --i) {
                    const unsigned char blue = from[-1];
                    from -= 3;
                    to[-1] = blue;
                    to -= 4;
                    to[2] = from[1];
                    to[1] = from[0];
                    to[0] = low;
                }
            } else {
                for (unsigned i = 1; i < width; ++i) {
                    to[-1] = low;
                    const unsigned char blue = from[-1];
                    from -= 3;
                    to[-2] = blue;
                    to[-3] = from[1];
                    to -= 4;
                    to[0] = from[0];
                }
                to[-1] = low;
            }
            rowInfo->channels = 4;
            rowInfo->pixelDepth = 32;
            rowInfo->rowBytes = 4 * width;
        } else if (rowInfo->bitDepth == 16) {
            const unsigned char* from = row + 6 * width;
            unsigned char* to = row + 6 * width + 2 * width;
            if (!after) {
                for (unsigned i = width; i != 0; --i) {
                    const unsigned char blueLow = from[-1];
                    from -= 6;
                    to[-1] = blueLow;
                    to -= 8;
                    to[6] = from[4];
                    to[5] = from[3];
                    to[4] = from[2];
                    to[3] = from[1];
                    to[2] = from[0];
                    to[1] = high;
                    to[0] = low;
                }
            } else {
                for (unsigned i = 1; i < width; ++i) {
                    to[-1] = high;
                    from -= 6;
                    to[-2] = low;
                    to[-3] = from[5];
                    to[-4] = from[4];
                    to[-5] = from[3];
                    to[-6] = from[2];
                    to[-7] = from[1];
                    to -= 8;
                    to[0] = from[0];
                }
                to[-1] = high;
                to[-2] = low;
            }
            rowInfo->channels = 4;
            rowInfo->pixelDepth = 64;
            rowInfo->rowBytes = 8 * width;
        }
    }
}
