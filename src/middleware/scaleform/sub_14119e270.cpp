// name: png_do_read_invert_alpha  // src: GUESS (confidence: high) (the libpng 1.2 read transformation that sub_14119e4b0, png_do_read_transformations, calls for PNG_INVERT_ALPHA; its neighbour sub_14119e370 is matched as png_do_read_swap_alpha)
// sub_14119e270: Turns the alpha of a row of RGBA or gray+alpha pixels around (255 - alpha), from the end of the row to its start,
// for 8 and 16 bits per channel.
#include "png_row.h"

extern "C" void sub_14119e270(const png::ReadRowInfo* rowInfo /* src: LIBPNG (row_info) */, unsigned char* row /* src: LIBPNG */) {
    const unsigned width = rowInfo->width;
    if (rowInfo->colorType == png::kRowRgbAlpha) {
        unsigned char* pixel = row + rowInfo->rowBytes;  // just after the current pixel
        if (rowInfo->bitDepth == 8) {
            for (unsigned i = width; i != 0; --i) {
                pixel[-1] = 255 - pixel[-1];
                pixel -= 4;
            }
        } else {
            for (unsigned i = width; i != 0; --i) {
                pixel[-1] = 255 - pixel[-1];
                pixel -= 8;
                pixel[6] = 255 - pixel[6];
            }
        }
    } else if (rowInfo->colorType == png::kRowGrayAlpha) {
        if (rowInfo->bitDepth == 8) {
            const unsigned char* from = row + rowInfo->rowBytes;
            unsigned char* to = row + rowInfo->rowBytes;
            for (unsigned i = width; i != 0; --i) {
                to -= 2;
                to[1] = 255 - from[-1];
                from -= 2;
                to[0] = from[0];
            }
        } else {
            unsigned char* pixel = row + rowInfo->rowBytes;
            for (unsigned i = width; i != 0; --i) {
                pixel[-1] = 255 - pixel[-1];
                pixel -= 4;
                pixel[2] = 255 - pixel[2];
            }
        }
    }
}
