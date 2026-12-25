// name: png_do_write_invert_alpha  // src: LIBPNG (called for PNG_INVERT_ALPHA by the function that transforms a row before it is written)
// Turns the alpha of a row around: programs that say how transparent a pixel is, and not how opaque, get their rows written right.
#include "png_row.h"

namespace {
// The pixels have `kBytes`, the last kAlphaBytes of them are the alpha.
template <int kBytes, int kAlphaBytes>
__forceinline void InvertAlpha(unsigned char* pixels, unsigned width) {
    for (unsigned i = 0; i < width; ++i, pixels += kBytes)
        for (int k = kBytes - kAlphaBytes; k < kBytes; ++k) pixels[k] = (unsigned char)(255 - pixels[k]);
}
}

extern "C" void sub_1411b04c0(const png::ReadRowInfo* row, unsigned char* pixels) {
    if (row->colorType == png::kRowRgbAlpha) {
        if (row->bitDepth == 8)
            InvertAlpha<4, 1>(pixels, row->width);
        else
            InvertAlpha<8, 2>(pixels, row->width);
    } else if (row->colorType == png::kRowGrayAlpha) {
        if (row->bitDepth == 8)
            InvertAlpha<2, 1>(pixels, row->width);
        else
            InvertAlpha<4, 2>(pixels, row->width);
    }
}
