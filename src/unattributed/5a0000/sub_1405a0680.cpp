// name: CompositeCenteredImageWithFade  // src: GUESS (confidence: low) (copies RGBA rows centered into dst, then cosine-fades left and right borders; no caller or callee na)
// sub_1405a0680: copies a source RGBA buffer horizontally centered into a destination buffer and applies a cosine fade on the left/right borders
#include <math.h>
#include <stdint.h>

namespace {
struct ImageBuf {
    int width;
    int height;
    unsigned char* data;
};
}  // namespace

extern "C" void sub_1405a0680(ImageBuf* dst /* src: GUESS (medium) */, const ImageBuf* src /* src: GUESS (medium) */) {
    int srcWidth = src->width;  // src: GUESS (medium)
    int srcHeight = src->height;  // src: GUESS (medium)
    int offset = (int)((float)dst->width * 0.5f - (float)src->width * 0.5f);  // src: GUESS (medium)

    // copy source rows into the centered region of the destination
    for (int row = 0; row < srcHeight; ++row) {  // src: GUESS (medium)
        for (int col = offset; col - offset < srcWidth; ++col) {  // src: GUESS (medium)
            if (col >= 0 && col < dst->width) {
                int srcIdx = 4 * (col - offset + row * src->width);  // src: GUESS (medium)
                int dstIdx = 4 * (col + row * dst->width);  // src: GUESS (medium)
                dst->data[dstIdx + 0] = src->data[srcIdx + 0];
                dst->data[dstIdx + 1] = src->data[srcIdx + 1];
                dst->data[dstIdx + 2] = src->data[srcIdx + 2];
                dst->data[dstIdx + 3] = src->data[srcIdx + 3];
            }
        }
    }

    // fade band width; falls back to a fixed 200 when the offset is large
    int fadeWidth = 200;  // src: GUESS (medium)
    if (offset / 2 <= 200) {
        fadeWidth = offset - 20;
    }

    if (fadeWidth > 0) {
        float invFade = 1.0f / (float)fadeWidth;  // src: GUESS (medium)
        for (int step = 0; step < fadeWidth; ++step) {  // src: GUESS (medium)
            float cosVal = cosf((float)step * invFade * 3.1415927f);  // src: GUESS (medium)
            float factor = 0.6f - cosVal * 0.4f;  // src: GUESS (medium)
            for (int row = 0; row < srcHeight; ++row) {
                int leftIdx = 4 * (offset - 1 - step + row * dst->width);  // src: GUESS (medium)
                dst->data[leftIdx + 0] = (unsigned char)(int)((float)dst->data[leftIdx + 0] * factor);
                dst->data[leftIdx + 1] = (unsigned char)(int)((float)dst->data[leftIdx + 1] * factor);
                dst->data[leftIdx + 2] = (unsigned char)(int)((float)dst->data[leftIdx + 2] * factor);

                int rightIdx = 4 * (offset + srcWidth + step + row * dst->width);  // src: GUESS (medium)
                dst->data[rightIdx + 0] = (unsigned char)(int)((float)dst->data[rightIdx + 0] * factor);
                dst->data[rightIdx + 1] = (unsigned char)(int)((float)dst->data[rightIdx + 1] * factor);
                dst->data[rightIdx + 2] = (unsigned char)(int)((float)dst->data[rightIdx + 2] * factor);
            }
        }
    }
}
