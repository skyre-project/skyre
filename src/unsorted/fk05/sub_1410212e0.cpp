// name: DirectX::ScratchImage::InitializeArrayFromImages  // src: FO4_PDB (DirectX::ScratchImage::InitializeArrayFromImages, grow rv6 G1)
// sub_1410212e0: initialize image container from Image descriptor array and copy scanlines
#include "types/Struct_141020dc0.h"
#include <stdint.h>
#include <stddef.h>

extern "C" unsigned int DirectX_ScratchImage_Initialize2D(void* a1, int kind, void* a3, void* a4, void* a5, unsigned long long size);  // 141020e20
extern "C" void DirectX_CopyScanline(void* a1, unsigned long long a2, void* a3, unsigned long long a4, int a5, char a6);  // 14102c1c0

namespace {
struct ImageDesc {
    size_t width;
    size_t height;
    int format;
    int pad;
    size_t rowPitch;
    size_t slicePitch;
    unsigned char* pixels;
};
}

extern "C" int sub_1410212e0(Struct_141020dc0* destination /* src: GUESS (low) */, const ImageDesc* sourceImages /* src: GUESS (low) */, size_t imageCount /* src: GUESS (low) */, bool allowOneD /* src: GUESS (low) */) {
    if (!sourceImages || !imageCount)
        return 0x80070057;

    size_t width = sourceImages->width;
    size_t height = sourceImages->height;
    int format = sourceImages->format;

    for (size_t i = 0; i < imageCount; ++i) {
        if (!sourceImages[i].pixels)
            return 0x80004003;
        if (sourceImages[i].format != format || sourceImages[i].width != width || sourceImages[i].height != height)
            return 0x80004005;
    }

    int hr;
    if (height <= 1 && allowOneD) {
        if ((unsigned int)(format - 1) <= 0x62 && width) {
            hr = DirectX_ScratchImage_Initialize2D(destination, format, (void*)width, (void*)1, (void*)imageCount, 1);
            if (hr < 0)
                return hr;
            destination->dimension = 2;
            hr = 0;
        } else {
            hr = 0x80070057;
        }
    } else {
        hr = DirectX_ScratchImage_Initialize2D(destination, format, (void*)width, (void*)height, (void*)imageCount, 1);
    }

    if (hr >= 0) {
        for (size_t i = 0; i < imageCount; ++i) {
            unsigned char* sptr = sourceImages[i].pixels;
            if (!sptr)
                return 0x80004003;

            const ImageDesc* dstImgs = (const ImageDesc*)destination->images;
            unsigned char* dptr = dstImgs[i].pixels;
            if (!dptr)
                return 0x80004003;

            for (size_t y = 0; y < height; ++y) {
                size_t spitch = sourceImages[i].rowPitch;
                size_t dpitch = (((const ImageDesc*)destination->images))[i].rowPitch;
                DirectX_CopyScanline(dptr, dpitch, sptr, spitch, format, 0);
                sptr += sourceImages[i].rowPitch;
                dptr += (((const ImageDesc*)destination->images))[i].rowPitch;
            }
        }
        return 0;
    }

    return hr;
}
