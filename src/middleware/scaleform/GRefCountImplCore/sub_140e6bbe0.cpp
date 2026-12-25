// name: GImage::SetPixelRGBA  // src: SCALEFORM_SDK (declared in GImage.h (x, y, color); writes a pixel in the image's format when it lies inside)
// sub_140e6bbe0: sets a pixel at (x, y) in a raw image buffer according to format (1=32bpp, 2=24bpp, 8=8bpp, 9=alpha8)
#include <stdint.h>

namespace {
struct ImageBuf {
    int32_t format;
    uint32_t width;
    uint32_t height;
    uint32_t pitch;
    uint8_t* data;
};
}

extern "C" void sub_140e6bbe0(ImageBuf* img, int x, int y, uint32_t color) {
    if ((uint32_t)x < img->width && (uint32_t)y < img->height && img->format < 10) {
        uint8_t* row = img->data + (uint32_t)(y * img->pitch);
        switch (img->format) {
        case 1:
            ((uint32_t*)row)[(int64_t)x] = color;
            break;
        case 2: {
            uint8_t* p = row + x * 3;
            p[0] = color;
            p[1] = color >> 8;
            p[2] = color >> 16;
            break;
        }
        case 8:
            row[x] = color;
            break;
        case 9:
            row[x] = color >> 24;
            break;
        default:
            break;
        }
    }
}
