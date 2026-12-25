// name: ResizeImageBilinear  // src: GUESS (confidence: high) (mixes the four nearest source pixels; sub_140e11830 picks the pixel function by format)
// Resizes an image by mixing the four nearest pixels.
#include "gfx_image_scale.h"

using namespace gfx_scale;

namespace {
using BlendPixels = void (*)(uint8_t* to, const uint8_t* topLeft, const uint8_t* topRight, const uint8_t* bottomLeft, const uint8_t* bottomRight, int fractionX,
                             int fractionY);
enum { kHalf = 0x80 };
}

extern "C" void sub_140e0f5d0(uint8_t* target, int targetWidth, int targetHeight, int targetPitch, int targetPixelSize, const uint8_t* source, int sourceWidth,
                              int sourceHeight, int sourcePitch, int sourcePixelSize, BlendPixels blendPixels) {
    const IntBuffer columns(targetWidth);
    Steps across(sourceWidth, targetWidth);
    for (int x = 0; x < targetWidth; ++x, across.Next()) columns.values[x] = across.position - kHalf;

    Steps down(sourceHeight, targetHeight);
    for (int y = 0; y < targetHeight; ++y, down.Next()) {
        const int position = down.position - kHalf;
        const int rowIndex = position >> 8;
        const int fractionY = position & 0xFF;
        const uint8_t* top = rowIndex < 0 ? source : source + rowIndex * sourcePitch;
        const uint8_t* bottom = source + (rowIndex + 1 < sourceHeight ? rowIndex + 1 : sourceHeight - 1) * sourcePitch;
        uint8_t* to = target;
        int x = 0;
        for (; x < targetWidth && columns.values[x] < 0; ++x, to += targetPixelSize) blendPixels(to, top, top, bottom, bottom, columns.values[x] & 0xFF, fractionY);
        for (; x < targetWidth && columns.values[x] >> 8 < sourceWidth - 1; ++x, to += targetPixelSize) {
            const int left = (columns.values[x] >> 8) * sourcePixelSize;
            const int right = ((columns.values[x] >> 8) + 1) * sourcePixelSize;
            blendPixels(to, top + left, top + right, bottom + left, bottom + right, columns.values[x] & 0xFF, fractionY);
        }
        const int last = (sourceWidth - 1) * sourcePixelSize;
        for (; x < targetWidth; ++x, to += targetPixelSize)
            blendPixels(to, top + last, top + last, bottom + last, bottom + last, columns.values[x] & 0xFF, fractionY);
        target += targetPitch;
    }
}
