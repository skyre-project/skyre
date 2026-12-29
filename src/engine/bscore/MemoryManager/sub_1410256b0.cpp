// name: ConvertTGAPixelsToImage  // src: GUESS (confidence: medium) (switches on DXGI-style formats 0x1C/0x3D/0x56, copies source pixels with flip/mirror flags, returns )
// sub_1410256b0: unpacks TGA image data into an Image struct (formats 0x1C, 0x3D, 0x56)
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void DirectX_ComputePitch(int format, unsigned long long width, unsigned long long height, void* rowBytes, void* totalBytes, unsigned int flags);  // 1410203a0
extern "C" long long DirectX_SetAlphaChannelToOpaque(void* self);  // 141025b60

namespace {
struct Image {
    size_t width;                       // +0x00
    size_t height;                      // +0x08
    int format;                         // +0x10
    int pad14;                          // +0x14
    size_t rowPitch;                    // +0x18
    size_t slicePitch;                  // +0x20
    uint8_t* pixels;                    // +0x28
};
}  // namespace

extern "C" int32_t sub_1410256b0(const uint8_t* src /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */, Image* img /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    if (!img || !img->pixels)
        return 0x80004003;

    unsigned long long rowPitch;  // src: GUESS (medium)
    u64 slicePitch;  // src: GUESS (medium)
    if (flags & 1) {
        rowPitch = img->width * 3;
    } else {
        DirectX_ComputePitch(img->format, img->width, img->height, &rowPitch, &slicePitch, 0);
    }

    const uint8_t* sPtr = src;  // src: GUESS (medium)
    const uint8_t* endPtr = src + size;  // src: GUESS (medium)

    switch (img->format) {
    case 0x3D: {
        for (size_t y = 0; y < img->height; ++y) {  // src: GUESS (medium)
            size_t offset = (flags & 2) ? (img->width - 1) : 0;  // src: GUESS (medium)
            uint8_t* dPtr = img->pixels  // src: GUESS (medium)
                            + (img->rowPitch * ((flags & 4) ? y : (img->height - y - 1))) + offset;

            for (size_t x = 0; x < img->width; ++x) {  // src: GUESS (medium)
                if (sPtr >= endPtr)
                    return 0x80004005;

                *dPtr = *(sPtr++);
                dPtr += (flags & 2) ? -1 : 1;
            }
        }
        return 0;
    }

    case 0x56: {
        bool nonZeroAlpha = false;  // src: GUESS (medium)
        for (size_t y = 0; y < img->height; ++y) {  // src: GUESS (medium)
            size_t offset = (flags & 2) ? (img->width - 1) : 0;  // src: GUESS (medium)
            uint16_t* dPtr = (uint16_t*)(img->pixels  // src: GUESS (medium)
                                         + (img->rowPitch * ((flags & 4) ? y : (img->height - y - 1)))) +
                             offset;

            for (size_t x = 0; x < img->width; ++x) {  // src: GUESS (medium)
                if (sPtr + 1 >= endPtr)
                    return 0x80004005;

                uint16_t t = *sPtr | (sPtr[1] << 8);  // src: GUESS (medium)
                sPtr += 2;
                *dPtr = t;

                if (t & 0x8000)
                    nonZeroAlpha = true;

                dPtr += (flags & 2) ? -1 : 1;
            }
        }

        if (!nonZeroAlpha) {
            int32_t hr = DirectX_SetAlphaChannelToOpaque(img);  // src: GUESS (medium)
            if (hr < 0)
                return hr;
        }
        return 0;
    }

    case 0x1C: {
        bool nonZeroAlpha = false;  // src: GUESS (medium)
        for (size_t y = 0; y < img->height; ++y) {  // src: GUESS (medium)
            size_t offset = (flags & 2) ? (img->width - 1) : 0;  // src: GUESS (medium)
            uint32_t* dPtr = (uint32_t*)(img->pixels  // src: GUESS (medium)
                                         + (img->rowPitch * ((flags & 4) ? y : (img->height - y - 1)))) +
                             offset;

            for (size_t x = 0; x < img->width; ++x) {  // src: GUESS (medium)
                if (flags & 1) {
                    if (sPtr + 2 >= endPtr)
                        return 0x80004005;

                    uint32_t t = 0xFF000000 | (sPtr[2]) | (sPtr[1] << 8) | (*sPtr << 16);  // src: GUESS (medium)
                    *dPtr = t;
                    sPtr += 3;
                    nonZeroAlpha = true;
                } else {
                    if (sPtr + 3 >= endPtr)
                        return 0x80004005;

                    uint32_t t = (sPtr[2]) | (sPtr[1] << 8) | (*sPtr << 16) | (sPtr[3] << 24);  // src: GUESS (medium)
                    *dPtr = t;

                    if (sPtr[3] > 0)
                        nonZeroAlpha = true;

                    sPtr += 4;
                }

                dPtr += (flags & 2) ? -1 : 1;
            }
        }

        if (!nonZeroAlpha) {
            int32_t hr = DirectX_SetAlphaChannelToOpaque(img);  // src: GUESS (medium)
            if (hr < 0)
                return hr;
        }
        return 0;
    }

    default:
        return 0x80004005;
    }
}
