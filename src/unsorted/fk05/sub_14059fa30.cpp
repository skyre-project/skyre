// name: BoxBlurVertical25  // src: GUESS (confidence: medium) (25-tap vertical box blur over RGBA buffer, dividing sums by 25, alpha forced to 0xFF)
// Vertical 25-tap box blur on a 32-bit RGBA image buffer
#include <stdint.h>

namespace {
// Struct_14059fa30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14059fa30_p {
    unsigned char red;                // 00  src: GUESS (medium)
    unsigned char green;                // 01  src: GUESS (medium)
    unsigned char blue;                // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_14059fa30_p) == 0x8, "Struct_14059fa30_p layout");
}

namespace {
struct ImageBuffer {
    int width;
    int height;
    uint8_t* data;
};
}  // namespace

extern "C" void sub_14059fa30(ImageBuffer* dst, const ImageBuffer* src) {
    int w = src->width;
    if (w != dst->width)
        return;

    int h = src->height;
    if (h != dst->height)
        return;

    for (int y = 0; y < h; ++y) {
        for (int x = 0; x < w; ++x) {
            int r = 0;
            int g = 0;
            int b = 0;

            for (int dy = -12; dy <= 12; ++dy) {
                int sy = y + dy;
                if (sy <= 0)
                    sy = 0;
                if (sy >= h - 1)
                    sy = h - 1;

                const Struct_14059fa30_p* p = (Struct_14059fa30_p*)(src->data + 4 * (sy * w + x));
                r += (const uint8_t)p->red;
                g += (const uint8_t)p->green;
                b += (const uint8_t)p->blue;
            }

            dst->data[4 * (y * dst->width + x) + 0] = r / 25;
            dst->data[4 * (y * dst->width + x) + 1] = g / 25;
            dst->data[4 * (y * dst->width + x) + 2] = b / 25;
            dst->data[4 * (y * dst->width + x) + 3] = 0xFF;
        }
    }
}
