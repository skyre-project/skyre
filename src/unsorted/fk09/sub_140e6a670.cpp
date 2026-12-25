// name: ComputeTextureImageSize  // src: GUESS (confidence: medium) (switch on format codes; BC1 uses 8-byte blocks, BC2/BC3 16-byte, others linear pitch times height)
// sub_140e6a670: compute texture image byte size for format, width, height
#include <stdint.h>

extern "C" unsigned int sub_140e6a670(int format, unsigned int width, unsigned int height) {
    if (format == 10) {
        unsigned int bw = (width + 3) >> 2;
        unsigned int bh = (height + 3) >> 2;
        if (bh < 1)
            bh = 1;
        if (bw < 1)
            bw = 1;
        return bw * bh * 8;
    }
    if (format == 11 || format == 12) {
        unsigned int bw = (width + 3) >> 2;
        unsigned int bh = (height + 3) >> 2;
        if (bh < 1)
            bh = 1;
        if (bw < 1)
            bw = 1;
        return bw * bh * 16;
    }

    unsigned int pitch;
    if (format == 1) {
        pitch = width * 4;
    } else if (format == 2) {
        pitch = (3 * (width + 1)) & ~3u;
    } else if (format == 8 || format == 9 || format == 100) {
        pitch = width;
    } else {
        pitch = 0;
    }
    return pitch * height;
}
