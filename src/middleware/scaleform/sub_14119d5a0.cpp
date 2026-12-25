// name: png_do_expand_palette  // src: GUESS (confidence: high) (the libpng 1.2 read transformation for PNG_EXPAND of a palette row; png_do_read_transformations, sub_14119e4b0, passes the palette and the transparency table)
// sub_14119d5a0: Turns a row of palette indices into RGB pixels, or RGBA pixels when there is a transparency table (indices past its end
// are opaque). Rows with fewer than 8 bits per index are spread to a byte per index first. Works from the end of the row to its start.
#include "png_row.h"

namespace {
const unsigned char kOpaque = 255;
}

extern "C" void sub_14119d5a0(png::ReadRowInfo* rowInfo /* src: LIBPNG (row_info) */, unsigned char* row /* src: LIBPNG */,
                              const png::Color* palette /* src: LIBPNG */, const unsigned char* trans /* src: LIBPNG */, int numTrans /* src: LIBPNG (num_trans) */) {
    const unsigned width = rowInfo->width;
    if (rowInfo->colorType != 3)  // palette
        return;
    if (rowInfo->bitDepth < 8) {
        switch (rowInfo->bitDepth) {
        case 1:
            png::UnpackPixels<1>(row, width);
            break;
        case 2:
            png::UnpackPixels<2>(row, width);
            break;
        case 4:
            png::UnpackPixels<4>(row, width);
            break;
        }
        rowInfo->bitDepth = 8;
        rowInfo->pixelDepth = 8;
        rowInfo->rowBytes = width;
    }
    if (rowInfo->bitDepth != 8)
        return;
    const unsigned char* from = row + width - 1;
    if (trans) {
        unsigned char* to = row + (unsigned)(4 * width) - 1;  // the alpha of the last pixel
        for (unsigned i = width; i != 0; --i) {
            const unsigned index = *from;
            *to = (int)index < numTrans ? trans[index] : kOpaque;
            to[-1] = palette[index].blue;
            to[-2] = palette[index].green;
            to[-3] = palette[index].red;
            --from;
            to -= 4;
        }
        rowInfo->colorType = 6;  // RGB + alpha
        rowInfo->bitDepth = 8;
        rowInfo->channels = 4;
        rowInfo->pixelDepth = 32;
        rowInfo->rowBytes = 4 * width;
    } else {
        unsigned char* to = row + (unsigned)(3 * width) - 1;
        for (unsigned i = width; i != 0; --i) {
            const unsigned index = *from--;
            to -= 3;
            to[3] = palette[index].blue;
            to[2] = palette[index].green;
            to[1] = palette[index].red;
        }
        rowInfo->colorType = 2;  // RGB
        rowInfo->bitDepth = 8;
        rowInfo->channels = 3;
        rowInfo->pixelDepth = 24;
        rowInfo->rowBytes = 3 * width;
    }
}
