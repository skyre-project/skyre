// name: DirectX_GenerateMipMapsUsingWIC  // src: GUESS (confidence: high) (DirectXTex WIC mip path: scaler/converter vtable calls, filter-to-WIC mapping, caller is DirectX::Ge)
// sub_1410336c0: DirectXTex _GenerateMipMapsUsingWIC
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* DirectX_GetWIC(void);  // 141020aa0
extern "C" int crt_memcpy_s_33d30(void* to, unsigned long long room, const void* from, unsigned long long size);  // 141033d30
extern "C" void* DirectX_ScratchImage_GetImage(const void* self, unsigned long long mip, unsigned long long item, unsigned long long slice);  // 141021930
extern "C" int DirectX_GetWICDither(unsigned int a1);  // 141027dd0
extern "C" unsigned int DirectX_GetWICInterp(unsigned int a1);  // 141027e00
extern "C" int DirectX_ResizeSeparateColorAndAlpha(void* a1, void* a2, unsigned long long a3, unsigned long long a4, unsigned int a5, void* a6);  // 1410322d0

extern "C" char DAT_141a79b30[];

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

struct ScratchImage {
    char pad0[0x50];
    uint8_t* memory;
};

struct GUID16 {
    uint64_t lo;
    uint64_t hi;
};

struct ComObj {
    void** vtbl;
};

struct ComPtr {
    ComObj* p;
    __forceinline ComPtr() : p(nullptr) {}
    __forceinline ~ComPtr() {
        if (p) {
            ComObj* tmp = p;
            p = nullptr;
            ((void(__fastcall*)(ComObj*))(tmp->vtbl[2]))(tmp);
        }
    }
    __forceinline ComObj** addr() { return &p; }
};

}  // namespace

extern "C" int sub_1410336c0(
    const Image* baseImage,
    int filter,
    size_t levels,
    const GUID16* wicpf,
    ScratchImage* mipChain,
    size_t item) {
    if (!baseImage->pixels || !mipChain->memory)
        return 0x80004003;

    ComObj* factory = (ComObj*)DirectX_GetWIC();
    if (!factory)
        return 0x80004002;

    size_t width = baseImage->width;
    size_t height = baseImage->height;

    ComPtr source;
    int hr = ((int(__fastcall*)(ComObj*, uint32_t, uint32_t, const GUID16*, uint32_t, uint32_t, uint8_t*, ComObj**))(factory->vtbl[20]))(
        factory,
        width,
        height,
        wicpf,
        baseImage->rowPitch,
        baseImage->slicePitch,
        baseImage->pixels,
        source.addr());
    if (hr < 0)
        return hr;

    Image* img0 = (Image*)DirectX_ScratchImage_GetImage(mipChain, 0, item, 0);
    if (!img0)
        return 0x80004003;

    uint8_t* dstPixels = img0->pixels;
    if (!dstPixels)
        return 0x80004003;

    const uint8_t* srcPixels = baseImage->pixels;
    for (size_t y = 0; y < height; ++y) {
        size_t copyLen = baseImage->rowPitch;
        size_t dstPitch = img0->rowPitch;
        if (copyLen >= dstPitch)
            copyLen = dstPitch;
        crt_memcpy_s_33d30(dstPixels, dstPitch, srcPixels, copyLen);
        srcPixels += baseImage->rowPitch;
        dstPixels += img0->rowPitch;
    }

    ComPtr componentInfo;
    hr = ((int(__fastcall*)(ComObj*, const GUID16*, ComObj**))(factory->vtbl[6]))(
        factory, wicpf, componentInfo.addr());
    if (hr < 0)
        return hr;

    ComPtr pixelFormatInfo;
    hr = ((int(__fastcall*)(ComObj*, void*, ComObj**))(componentInfo.p->vtbl[0]))(
        componentInfo.p, Table_DirectX_GenerateMipMapsUsingWIC, pixelFormatInfo.addr());
    if (hr < 0)
        return hr;

    int supportsTransparency = 0;
    hr = ((int(__fastcall*)(ComObj*, int*))(pixelFormatInfo.p->vtbl[16]))(
        pixelFormatInfo.p, &supportsTransparency);
    if (hr < 0)
        return hr;

    for (size_t level = 1; level < levels; ++level) {
        Image* mip = (Image*)DirectX_ScratchImage_GetImage(mipChain, level, item, 0);
        if (!mip)
            return 0x80004003;

        if (height > 1)
            height >>= 1;
        if (width > 1)
            width >>= 1;

        if ((filter & 0x100) != 0 && supportsTransparency != 0) {
            hr = DirectX_ResizeSeparateColorAndAlpha(factory, source.p, width, height, filter, mip);
            if (hr < 0)
                return hr;
        } else {
            ComPtr scaler;
            hr = ((int(__fastcall*)(ComObj*, ComObj**))(factory->vtbl[11]))(
                factory, scaler.addr());
            if (hr < 0)
                return hr;

            int interp = DirectX_GetWICInterp(filter);
            hr = ((int(__fastcall*)(ComObj*, ComObj*, uint32_t, uint32_t, int))(scaler.p->vtbl[8]))(
                scaler.p, source.p, width, height, interp);
            if (hr < 0)
                return hr;

            GUID16 pf;
            hr = ((int(__fastcall*)(ComObj*, GUID16*))(scaler.p->vtbl[4]))(
                scaler.p, &pf);
            if (hr < 0)
                return hr;

            if (pf.lo == wicpf->lo && pf.hi == wicpf->hi) {
                hr = ((int(__fastcall*)(ComObj*, void*, uint32_t, uint32_t, uint8_t*))(scaler.p->vtbl[7]))(
                    scaler.p, nullptr, mip->rowPitch, mip->slicePitch, mip->pixels);
                if (hr < 0)
                    return hr;
            } else {
                ComPtr conv;
                hr = ((int(__fastcall*)(ComObj*, ComObj**))(factory->vtbl[10]))(
                    factory, conv.addr());
                if (hr < 0)
                    return hr;

                int dither = DirectX_GetWICDither(filter);
                hr = ((int(__fastcall*)(ComObj*, ComObj*, const GUID16*, int, void*, double, int))(conv.p->vtbl[8]))(
                    conv.p, scaler.p, wicpf, dither, nullptr, 0.0, 0);
                if (hr < 0)
                    return hr;

                hr = ((int(__fastcall*)(ComObj*, void*, uint32_t, uint32_t, uint8_t*))(conv.p->vtbl[7]))(
                    conv.p, nullptr, mip->rowPitch, mip->slicePitch, mip->pixels);
                if (hr < 0)
                    return hr;
            }
        }
    }

    return 0;
}
