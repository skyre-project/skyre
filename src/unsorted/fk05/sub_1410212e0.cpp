// name: DirectX::ScratchImage::InitializeArrayFromImages  // src: FO4_PDB (DirectX::ScratchImage::InitializeArrayFromImages, grow rv6 G1)
// sub_1410212e0: initialize image container from Image descriptor array and copy scanlines
#include "types/Struct_141020dc0.h"
#include <stdint.h>
#include <stddef.h>

extern "C" unsigned int DirectX_ScratchImage_Initialize2D(void* a1, int a2, void* a3, void* a4, void* a5, unsigned long long a6);  // 141020e20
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

extern "C" int sub_1410212e0(Struct_141020dc0* a1, const ImageDesc* a2, size_t a3, bool a4) {
    if (!a2 || !a3)
        return 0x80070057;

    size_t width = a2->width;
    size_t height = a2->height;
    int format = a2->format;

    for (size_t i = 0; i < a3; ++i) {
        if (!a2[i].pixels)
            return 0x80004003;
        if (a2[i].format != format || a2[i].width != width || a2[i].height != height)
            return 0x80004005;
    }

    int hr;
    if (height <= 1 && a4) {
        if ((unsigned int)(format - 1) <= 0x62 && width) {
            hr = DirectX_ScratchImage_Initialize2D(a1, format, (void*)width, (void*)1, (void*)a3, 1);
            if (hr < 0)
                return hr;
            a1->unk40 = 2;
            hr = 0;
        } else {
            hr = 0x80070057;
        }
    } else {
        hr = DirectX_ScratchImage_Initialize2D(a1, format, (void*)width, (void*)height, (void*)a3, 1);
    }

    if (hr >= 0) {
        for (size_t i = 0; i < a3; ++i) {
            unsigned char* sptr = a2[i].pixels;
            if (!sptr)
                return 0x80004003;

            const ImageDesc* dstImgs = (const ImageDesc*)a1->unk48;
            unsigned char* dptr = dstImgs[i].pixels;
            if (!dptr)
                return 0x80004003;

            for (size_t y = 0; y < height; ++y) {
                size_t spitch = a2[i].rowPitch;
                size_t dpitch = (((const ImageDesc*)a1->unk48))[i].rowPitch;
                DirectX_CopyScanline(dptr, dpitch, sptr, spitch, format, 0);
                sptr += a2[i].rowPitch;
                dptr += (((const ImageDesc*)a1->unk48))[i].rowPitch;
            }
        }
        return 0;
    }

    return hr;
}
