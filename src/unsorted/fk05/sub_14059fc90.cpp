// name: CopyImageScaledCentered  // src: GUESS (confidence: low) (nearest-neighbor RGBA copy between two ImageBuffers, centered, aspect-preserving scale; no named cal)
// Nearest-neighbor centered aspect-ratio-preserving RGBA image resize/copy.
#include <stdint.h>
#include <stddef.h>

namespace {

struct ImageBuffer {
    int32_t width;
    int32_t height;
    uint8_t* data;
};

}  // namespace

extern "C" void sub_14059fc90(ImageBuffer* dst, const ImageBuffer* src) {
    size_t dstW = (size_t)(ptrdiff_t)dst->width;
    size_t dstH = (size_t)(ptrdiff_t)dst->height;

    float srcHalfW = (float)src->width * 0.5f;
    float dstHalfW = (float)dst->width * 0.5f;
    float scale = srcHalfW / dstHalfW;
    float dstHalfH = (float)dst->height * 0.5f;
    float srcHalfH = (float)src->height * 0.5f;

    if (scale * dstHalfH > srcHalfH)
        scale = srcHalfH / dstHalfH;

    for (size_t y = 0; y < dstH; ++y) {
        int sy = (int)(((float)y - dstHalfH) * scale + srcHalfH);
        int clampedY = 0;
        if (sy > 0)
            clampedY = sy;
        int maxY = src->height - 1;
        if (clampedY < maxY)
            maxY = clampedY;

        for (size_t x = 0; x < dstW; ++x) {
            int sx = (int)(((float)x - dstHalfW) * scale + srcHalfW);
            int clampedX = 0;
            if (sx > 0)
                clampedX = sx;
            int maxX = src->width - 1;
            if (clampedX < maxX)
                maxX = clampedX;

            dst->data[4 * (x + y * dstW) + 0] = src->data[4 * (maxX + maxY * src->width) + 0];
            dst->data[4 * (x + y * dstW) + 1] = src->data[4 * (maxX + maxY * src->width) + 1];
            dst->data[4 * (x + y * dstW) + 2] = src->data[4 * (maxX + maxY * src->width) + 2];
            dst->data[4 * (x + y * dstW) + 3] = src->data[4 * (maxX + maxY * src->width) + 3];
        }
    }
}
