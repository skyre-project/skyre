// name: ResizeImageNearest  // src: GUESS (confidence: high) (takes the nearest source pixel; sub_140e11990 picks the pixel function by format)
// Resizes an image by taking the nearest pixel.
#include "gfx_image_scale.h"

using namespace gfx_scale;

namespace {
using CopyPixel = void (*)(uint8_t* to, const uint8_t* from);
}

extern "C" void sub_140e0f2e0(uint8_t* target, int targetWidth, int targetHeight, int targetPitch, int targetPixelSize, const uint8_t* source, int sourceWidth,
                              int sourceHeight, int sourcePitch, int sourcePixelSize, CopyPixel copyPixel) {
    const IntBuffer columns(targetWidth);
    Steps across(sourceWidth, targetWidth);
    for (int x = 0; x < targetWidth; ++x, across.Next()) columns.values[x] = across.position;

    Steps down(sourceHeight, targetHeight);
    for (int y = 0; y < targetHeight; ++y, down.Next()) {
        const int wantedRow = down.position >> 8 >= 0 ? down.position >> 8 : 0;
        const uint8_t* row = source + (wantedRow < sourceHeight ? wantedRow : sourceHeight - 1) * sourcePitch;
        uint8_t* to = target;
        int x = 0;
        for (; x < targetWidth && columns.values[x] < 0; ++x, to += targetPixelSize) copyPixel(to, row);
        for (; x < targetWidth && columns.values[x] >> 8 < sourceWidth - 1; ++x, to += targetPixelSize) copyPixel(to, row + (columns.values[x] >> 8) * sourcePixelSize);
        const uint8_t* last = row + (sourceWidth - 1) * sourcePixelSize;
        for (; x < targetWidth; ++x, to += targetPixelSize) copyPixel(to, last);
        target += targetPitch;
    }
}
