// name: DecompressTGA_RLE  // src: GUESS (confidence: medium) (RLE packet loop writing into image pixels for TGA-style R8/B5G5R5A1/R8G8B8A8 formats; flip/alpha fla)
// sub_141025be0: DirectXTex TGA RLE decompression (DXGI_FORMAT_R8_UNORM, B5G5R5A1_UNORM, R8G8B8A8_UNORM)
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void DirectX_ComputePitch(int format, unsigned long long width, unsigned long long height, void* rowBytes, void* totalBytes, unsigned int flags);  // 1410203a0
extern "C" long long DirectX_SetAlphaChannelToOpaque(void* self);  // 141025b60

namespace {
struct Image {
    size_t width;
    size_t height;
    int format;
    int pad;
    size_t rowPitch;
    size_t slicePitch;
    uint8_t* pixels;
};
}

extern "C" int32_t sub_141025be0(const uint8_t* pSource, size_t size, Image* image, uint32_t convFlags) {
    if (!image || !image->pixels)
        return 0x80004003;

    unsigned long long rowPitch;
    if (convFlags & 1) {
        rowPitch = image->width * 3;
    } else {
        u64 slicePitch;
        DirectX_ComputePitch(image->format, image->width, image->height, &rowPitch, &slicePitch, 0);
    }

    const uint8_t* sPtr = pSource;
    const uint8_t* endPtr = pSource + size;

    switch (image->format) {
    case 0x3D: {
        for (size_t y = 0; y < image->height; ++y) {
            size_t offset = ((convFlags & 2) ? (image->width - 1) : 0);
            uint8_t* dPtr = image->pixels + (image->rowPitch * ((convFlags & 4) ? y : (image->height - y - 1))) + offset;

            for (size_t x = 0; x < image->width;) {
                if (sPtr >= endPtr)
                    return 0x80004005;

                size_t count = (*sPtr & 0x7F) + 1;
                if (*sPtr & 0x80) {
                    ++sPtr;
                    if (sPtr >= endPtr)
                        return 0x80004005;

                    for (size_t j = 0; j < count; ++j) {
                        if (x >= image->width)
                            return 0x80004005;

                        *dPtr = *sPtr;
                        if (convFlags & 2)
                            --dPtr;
                        else
                            ++dPtr;
                        ++x;
                    }
                    ++sPtr;
                } else {
                    ++sPtr;
                    if (sPtr + count > endPtr)
                        return 0x80004005;

                    for (size_t j = 0; j < count; ++j) {
                        if (x >= image->width)
                            return 0x80004005;

                        *dPtr = *(sPtr++);
                        if (convFlags & 2)
                            --dPtr;
                        else
                            ++dPtr;
                        ++x;
                    }
                }
            }
        }
        break;
    }

    case 0x56: {
        bool nonzeroa = false;
        for (size_t y = 0; y < image->height; ++y) {
            size_t offset = ((convFlags & 2) ? (image->width - 1) : 0);
            uint16_t* dPtr = reinterpret_cast<uint16_t*>(image->pixels + (image->rowPitch * ((convFlags & 4) ? y : (image->height - y - 1)))) + offset;

            for (size_t x = 0; x < image->width;) {
                if (sPtr >= endPtr)
                    return 0x80004005;

                size_t count = (*sPtr & 0x7F) + 1;
                if (*sPtr & 0x80) {
                    ++sPtr;
                    if (sPtr + 1 >= endPtr)
                        return 0x80004005;

                    uint16_t t = *sPtr | (*(sPtr + 1) << 8u);
                    if (t & 0x8000)
                        nonzeroa = true;
                    sPtr += 2;

                    for (size_t j = 0; j < count; ++j) {
                        if (x >= image->width)
                            return 0x80004005;

                        *dPtr = t;
                        if (convFlags & 2)
                            --dPtr;
                        else
                            ++dPtr;
                        ++x;
                    }
                } else {
                    ++sPtr;
                    if (sPtr + (count * 2) > endPtr)
                        return 0x80004005;

                    for (size_t j = 0; j < count; ++j) {
                        if (x >= image->width)
                            return 0x80004005;

                        uint16_t t = *sPtr | (*(sPtr + 1) << 8u);
                        if (t & 0x8000)
                            nonzeroa = true;
                        sPtr += 2;

                        *dPtr = t;
                        if (convFlags & 2)
                            --dPtr;
                        else
                            ++dPtr;
                        ++x;
                    }
                }
            }
        }

        if (!nonzeroa) {
            int32_t hr = DirectX_SetAlphaChannelToOpaque(image);
            if (hr < 0)
                return hr;
        }
        break;
    }

    case 0x1C: {
        bool nonzeroa = false;
        for (size_t y = 0; y < image->height; ++y) {
            size_t offset = ((convFlags & 2) ? (image->width - 1) : 0);
            uint32_t* dPtr = reinterpret_cast<uint32_t*>(image->pixels + (image->rowPitch * ((convFlags & 4) ? y : (image->height - y - 1)))) + offset;

            for (size_t x = 0; x < image->width;) {
                if (sPtr >= endPtr)
                    return 0x80004005;

                size_t count = (*sPtr & 0x7F) + 1;
                if (*sPtr & 0x80) {
                    ++sPtr;

                    uint32_t t;
                    if (convFlags & 1) {
                        if (sPtr + 2 >= endPtr)
                            return 0x80004005;

                        t = (*sPtr << 16) | (*(sPtr + 1) << 8) | *(sPtr + 2) | 0xFF000000;
                        sPtr += 3;

                        nonzeroa = true;
                    } else {
                        if (sPtr + 3 >= endPtr)
                            return 0x80004005;

                        t = (*sPtr << 16) | (*(sPtr + 1) << 8) | *(sPtr + 2) | (*(sPtr + 3) << 24);
                        if (*(sPtr + 3) > 0)
                            nonzeroa = true;
                        sPtr += 4;
                    }

                    for (size_t j = 0; j < count; ++j) {
                        if (x >= image->width)
                            return 0x80004005;

                        *dPtr = t;
                        if (convFlags & 2)
                            --dPtr;
                        else
                            ++dPtr;
                        ++x;
                    }
                } else {
                    ++sPtr;

                    if (sPtr + (count * ((convFlags & 1) ? 3 : 4)) > endPtr)
                        return 0x80004005;

                    for (size_t j = 0; j < count; ++j) {
                        if (x >= image->width)
                            return 0x80004005;

                        if (convFlags & 1) {
                            if (sPtr + 2 >= endPtr)
                                return 0x80004005;

                            *dPtr = (*sPtr << 16) | (*(sPtr + 1) << 8) | *(sPtr + 2) | 0xFF000000;
                            sPtr += 3;

                            nonzeroa = true;
                        } else {
                            if (sPtr + 3 >= endPtr)
                                return 0x80004005;

                            *dPtr = (*sPtr << 16) | (*(sPtr + 1) << 8) | *(sPtr + 2) | (*(sPtr + 3) << 24);
                            if (*(sPtr + 3) > 0)
                                nonzeroa = true;
                            sPtr += 4;
                        }

                        if (convFlags & 2)
                            --dPtr;
                        else
                            ++dPtr;
                        ++x;
                    }
                }
            }
        }

        if (!nonzeroa) {
            int32_t hr = DirectX_SetAlphaChannelToOpaque(image);
            if (hr < 0)
                return hr;
        }
        break;
    }

    default:
        return 0x80004005;
    }

    return 0;
}
