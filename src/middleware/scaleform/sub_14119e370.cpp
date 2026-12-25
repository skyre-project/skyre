// name: png_do_read_swap_alpha  // src: LE_MAP (png_do_read_swap_alpha; matching code,  Diaphora pick, the FO4 match matching code,  agrees)
// sub_14119e370: Moves the alpha of every pixel of a row from the end of the pixel to its front (RGBA to ARGB, gray+alpha to
// alpha+gray), for 8 and 16 bits per channel. Works from the end of the row to its start.
#include "png_row.h"

extern "C" void sub_14119e370(const png::ReadRowInfo* rowInfo /* src: LIBPNG (row_info) */, unsigned char* row /* src: LIBPNG */) {
    const unsigned width = rowInfo->width;
    const unsigned char* from = row + rowInfo->rowBytes;  // just after the current pixel
    unsigned char* to = row + rowInfo->rowBytes;
    if (rowInfo->colorType == png::kRowRgbAlpha) {
        if (rowInfo->bitDepth == 8) {
            for (unsigned i = width; i != 0; --i) {
                const unsigned char blue = from[-2];
                const unsigned char alpha = from[-1];
                to -= 4;
                from -= 4;
                to[3] = blue;
                to[2] = from[1];
                to[1] = from[0];
                to[0] = alpha;
            }
        } else {
            for (unsigned i = width; i != 0; --i) {
                const unsigned char blueLow = from[-3];
                const unsigned char alphaLow = from[-1];
                const unsigned char alphaHigh = from[-2];
                to -= 8;
                from -= 8;
                to[7] = blueLow;
                to[6] = from[4];
                to[5] = from[3];
                to[4] = from[2];
                to[3] = from[1];
                to[2] = from[0];
                to[1] = alphaLow;
                to[0] = alphaHigh;
            }
        }
    } else if (rowInfo->colorType == png::kRowGrayAlpha) {
        if (rowInfo->bitDepth == 8) {
            for (unsigned i = width; i != 0; --i) {
                const unsigned char alpha = from[-1];
                from -= 2;
                to[-1] = from[0];
                to -= 2;
                to[0] = alpha;
            }
        } else {
            for (unsigned i = width; i != 0; --i) {
                const unsigned char grayLow = from[-3];
                const unsigned char alphaLow = from[-1];
                const unsigned char alphaHigh = from[-2];
                to -= 4;
                from -= 4;
                to[3] = grayLow;
                to[2] = from[0];
                to[1] = alphaLow;
                to[0] = alphaHigh;
            }
        }
    }
}
