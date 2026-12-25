// name: ConvertImageScanlines  // src: GUESS (confidence: medium) (converts whole buffers between RGBA/RGB/palette/alpha formats by format codes; called from the TGA r)
// sub_140e69f10: pixel scanline format converter (RGBA8, RGB8, P8, A8)
#include <stdint.h>

namespace {
struct Palette {
    uint8_t pad[8];
    bool hasAlpha;
    uint8_t pad2[3];
    uint8_t entries[256][4];
};
}  // namespace

extern "C" bool sub_140e69f10(
    const uint8_t* src,
    unsigned int srcBitsPerPixel,
    int srcFormat,
    unsigned int srcSize,
    uint8_t* dst,
    unsigned int dstBitsPerPixel,
    int dstFormat,
    unsigned int dstSize,
    const Palette* pal) {
    unsigned int srcStep = srcBitsPerPixel >> 3;
    unsigned int dstStep = dstBitsPerPixel >> 3;

    if (srcFormat == 1) {
        if (dstFormat == 9) {
            unsigned int si = 0;
            unsigned int di = 0;
            while (si < srcSize && di < dstSize) {
                dst[di] = src[si + 3];
                si += srcStep;
                di += dstStep;
            }
            return true;
        }
        if (dstFormat == 2) {
            unsigned int si = 0;
            unsigned int di = 0;
            while (si < srcSize && di < dstSize) {
                dst[di] = src[si];
                dst[di + 1] = src[si + 1];
                dst[di + 2] = src[si + 2];
                si += srcStep;
                di += dstStep;
            }
            return true;
        }
    } else if (srcFormat == 2) {
        if (dstFormat == 9) {
            unsigned int si = 0;
            unsigned int di = 0;
            while (si < srcSize && di < dstSize) {
                dst[di] = (uint8_t)(((unsigned int)src[si] + src[si + 1] + src[si + 2]) / 3u);
                si += srcStep;
                di += dstStep;
            }
            return true;
        }
        if (dstFormat == 1) {
            unsigned int si = 0;
            unsigned int di = 0;
            while (si < srcSize && di < dstSize) {
                dst[di] = src[si];
                dst[di + 1] = src[si + 1];
                dst[di + 2] = src[si + 2];
                dst[di + 3] = 0xFF;
                si += srcStep;
                di += dstStep;
            }
            return true;
        }
    } else if (srcFormat == 100) {
        if (dstFormat == 9) {
            unsigned int si = 0;
            unsigned int di = 0;
            while (si < srcSize && di < dstSize) {
                uint8_t idx = src[si];
                uint8_t val;
                if (pal->hasAlpha) {
                    val = pal->entries[idx][3];
                } else {
                    val = (uint8_t)(((unsigned int)pal->entries[idx][0] + pal->entries[idx][1] + pal->entries[idx][2]) / 3u);
                }
                dst[di] = val;
                si += srcStep;
                di += dstStep;
            }
            return true;
        }
        if (dstFormat == 1 || dstFormat == 2) {
            unsigned int si = 0;
            unsigned int di = 0;
            while (si < srcSize && di < dstSize) {
                uint8_t idx = src[si];
                dst[di] = pal->entries[idx][0];
                dst[di + 1] = pal->entries[idx][1];
                dst[di + 2] = pal->entries[idx][2];
                if (dstFormat == 1) {
                    dst[di + 3] = pal->entries[idx][3];
                }
                si += srcStep;
                di += dstStep;
            }
            return true;
        }
    } else if (srcFormat == 9) {
        if (dstFormat == 2) {
            unsigned int si = 0;
            unsigned int di = 0;
            const volatile uint8_t* vsrc = src;
            while (si < srcSize && di < dstSize) {
                dst[di] = vsrc[si];
                dst[di + 1] = vsrc[si];
                dst[di + 2] = vsrc[si];
                si += srcStep;
                di += dstStep;
            }
            return true;
        }
        if (dstFormat == 1) {
            unsigned int si = 0;
            unsigned int di = 0;
            while (si < srcSize && di < dstSize) {
                dst[di] = 0xFF;
                dst[di + 1] = 0xFF;
                dst[di + 2] = 0xFF;
                dst[di + 3] = src[si];
                si += srcStep;
                di += dstStep;
            }
            return true;
        }
    }

    return false;
}
