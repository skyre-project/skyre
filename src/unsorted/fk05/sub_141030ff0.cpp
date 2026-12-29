// name: DirectX::_ConvertUsingWIC  // src: GUESS (confidence: medium) (Caller is DirectX::Convert; uses WIC factory, IWICFormatConverter with 128bppRGBAFloat staging, thre)
// sub_141030ff0: convert an Image to a WIC pixel format via IWICFormatConverter through 128bppRGBAFloat
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_141030ff0_pfGUID: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141030ff0_pfGUID;

extern "C" void* DirectX_GetWIC(void);  // 141020aa0
extern "C" unsigned int DirectX_ScratchImage_Initialize2D(void* a1, int kind, void* a3, void* a4, void* a5, unsigned long long size);  // 141020e20
extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);  // 141021860
extern "C" void* DirectX_ScratchImage_GetImage(const void* self, unsigned long long mip, unsigned long long item, unsigned long long slice);  // 141021930
extern "C" bool DirectX_LoadScanline(void* a1, unsigned long long a2, const void* a3, unsigned long long a4, int a5);  // 14102c9d0
extern "C" void DirectX_ConvertScanline(float (*px)[4], long long count, int fmtDst, int fmtSrc, unsigned flags);  // 141030120

extern "C" char DAT_141a75928[];

namespace {

struct Image {
    size_t width;
    size_t height;
    int format;
    int pad14;
    size_t rowPitch;
    size_t slicePitch;
    uint8_t* pixels;
};

struct ComGuard {
    void* p;
    __forceinline ComGuard() : p(nullptr) {}
    __forceinline ~ComGuard() {
        if (p) {
            (*(void (**)(void*))(*(char**)p + 0x10))(p);
        }
    }
    __forceinline void Reset() {
        if (p) {
            (*(void (**)(void*))(*(char**)p + 0x10))(p);
            p = nullptr;
        }
    }
};

struct ScratchImageGuard {
    long long d[11];
    __forceinline ScratchImageGuard() {
        d[0] = 0;
        d[1] = 0;
        d[9] = 0;
        d[10] = 0;
    }
    __forceinline ~ScratchImageGuard() {
        DirectX_ScratchImage_Release((MemoryManager*)d);
    }
};

}  // namespace

extern "C" unsigned int sub_141030ff0(const Image* srcImage, const Opaque_141030ff0_pfGUID* pfGUID, unsigned int flags, float threshold, const Image* dstImage) {
    void* factory = DirectX_GetWIC();
    if (!factory)
        return 0x80004002u;

    ComGuard converter;
    int hr = (*(int (**)(void*, void**))(*(char**)factory + 0x50))(factory, &converter.p);
    if (hr >= 0) {
        int canConvert = 0;
        int hrCan = (*(int (**)(void*, const void*, const void*, int*))(*(char**)converter.p + 0x48))(
            converter.p, Table_DirectX_ConvertUsingWIC_30ff0, pfGUID, &canConvert);
        if (hrCan >= 0 && canConvert) {
            ScratchImageGuard temp;
            unsigned int dither = 1;
            hr = DirectX_ScratchImage_Initialize2D(temp.d, 2, (void*)srcImage->width, (void*)srcImage->height, (void*)1, 1ull);
            if (hr >= 0) {
                Image* img = (Image*)DirectX_ScratchImage_GetImage(temp.d, 0, 0, 0);
                if (img) {
                    const uint8_t* sPtr = srcImage->pixels;
                    if (sPtr) {
                        uint8_t* dPtr = img->pixels;
                        if (dPtr) {
                            size_t idx = 0;
                            if (srcImage->height > 0) {
                                size_t sPitch = srcImage->rowPitch;
                                do {
                                    if (!DirectX_LoadScanline(dPtr, srcImage->width, sPtr, sPitch, srcImage->format)) {
                                        hr = 0x80004005u;
                                        goto cleanup_temp;
                                    }
                                    DirectX_ConvertScanline((float(*)[4])dPtr, srcImage->width, 2, srcImage->format, flags);
                                    sPitch = srcImage->rowPitch;
                                    sPtr += sPitch;
                                    dPtr += img->rowPitch;
                                    ++idx;
                                } while (idx < srcImage->height);
                            }

                            {
                                ComGuard srcBmp;
                                hr = (*(int (**)(void*, unsigned int, unsigned int, const void*, unsigned int, unsigned int, uint8_t*, void**))(*(char**)factory + 0xA0))(
                                    factory,
                                    img->width,
                                    img->height,
                                    Table_DirectX_ConvertUsingWIC_30ff0,
                                    img->rowPitch,
                                    img->slicePitch,
                                    img->pixels,
                                    &srcBmp.p);
                                if (hr >= 0) {
                                    unsigned int masked = flags & 0xF0000u;
                                    if (masked != 0x10000u) {
                                        dither = (masked == 0x20000u) ? 8u : 0u;
                                    }
                                    hr = (*(int (**)(void*, void*, const void*, unsigned int, void*, double, unsigned int))(*(char**)converter.p + 0x40))(
                                        converter.p,
                                        srcBmp.p,
                                        pfGUID,
                                        dither,
                                        nullptr,
                                        threshold,
                                        0u);
                                    if (hr >= 0) {
                                        hr = (*(int (**)(void*, void*, unsigned int, unsigned int, uint8_t*))(*(char**)converter.p + 0x38))(
                                            converter.p,
                                            nullptr,
                                            dstImage->rowPitch,
                                            dstImage->slicePitch,
                                            dstImage->pixels);
                                        if (hr >= 0) {
                                            hr = 0;
                                        }
                                    }
                                }
                                srcBmp.Reset();
                            }
                        } else {
                            hr = 0x80004003u;
                        }
                    } else {
                        hr = 0x80004003u;
                    }
                } else {
                    hr = 0x80004003u;
                }
            }
        cleanup_temp:;
        } else {
            hr = 0x8000FFFFu;
        }
    }
    return hr;
}
