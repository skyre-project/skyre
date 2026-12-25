// name: DirectX::CopyRectangle  // src: FO4_PDB (?CopyRectangle@DirectX@@YAJAEBUImage@1@AEBURect@1@0K_K2@Z, matched within its source file (tools: small pool), confidence: medium: score 18.5, gap 9.7)
// sub_141028de0: DirectXTex CopyRectangle between two Image descriptors
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" unsigned long long GetDXGIFormatBitsPerPixel_202b0(int fmt);  // 1410202b0
extern "C" void* ourMemalign(unsigned int a1, unsigned long long a2);  // 141021e50
extern "C" bool DirectX_LoadScanline(void* a1, unsigned long long a2, const void* a3, unsigned long long a4, int a5);  // 14102c9d0
extern "C" bool DirectX_StoreScanline(void* dst, unsigned long long dstSize, int fmt, const void* src, unsigned long long count);  // 14102e270
extern "C" void DirectX_ConvertScanline(float (*px)[4], long long count, int fmtDst, int fmtSrc, unsigned flags);  // 141030120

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

struct Rect {
    size_t x;
    size_t y;
    size_t w;
    size_t h;
};

__forceinline bool IsCompressed(int fmt) {
    return fmt >= 0x46 && (fmt <= 0x54 || (unsigned int)(fmt - 0x5E) <= 5u);
}

struct ScopedAlignedPtr {
    void* p;
    __forceinline explicit ScopedAlignedPtr(void* ptr) : p(ptr) {}
    __forceinline ~ScopedAlignedPtr() {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, true);
        }
    }
};

}  // namespace

extern "C" unsigned int sub_141028de0(
    const Image* srcImage,
    const Rect* srcRect,
    const Image* dstImage,
    unsigned int filter,
    size_t xOffset,
    size_t yOffset) {
    if (!srcImage->pixels || !dstImage->pixels)
        return 0x80004003u;

    int srcFmt = srcImage->format;
    if (IsCompressed(srcFmt) || IsCompressed(dstImage->format))
        return 0x80070032u;

    size_t w = srcRect->w;
    if (!w)
        return 0x80070057u;
    size_t h = srcRect->h;
    if (!h || srcRect->x + w > srcImage->width || srcRect->y + h > srcImage->height || xOffset + w > dstImage->width || yOffset + h > dstImage->height) {
        return 0x80070057u;
    }

    size_t srcBpp = GetDXGIFormatBitsPerPixel_202b0(srcFmt);
    if (!srcBpp)
        return 0x80004005u;
    if (srcBpp < 8)
        return 0x80070032u;

    size_t srcRowPitch = srcImage->rowPitch;
    uint8_t* srcBase = srcImage->pixels;
    uint8_t* srcEnd = srcBase + srcImage->height * srcRowPitch;

    size_t dstRowPitch = dstImage->rowPitch;
    uint8_t* dstBase = dstImage->pixels;
    uint8_t* dstEnd = dstBase + dstImage->height * dstRowPitch;

    size_t srcBytesPP = (srcBpp + 7) >> 3;
    uint8_t* pSrc = srcBase + srcRect->y * srcRowPitch + srcRect->x * srcBytesPP;

    int dstFmt = dstImage->format;
    if (srcImage->format == dstFmt) {
        uint8_t* pDst = dstBase + yOffset * dstRowPitch + xOffset * srcBytesPP;
        size_t rowBytes = w * srcBytesPP;
        for (size_t y = 0; y < srcRect->h; ++y) {
            if (pSrc + rowBytes > srcEnd || pDst > dstEnd)
                return 0x80004005u;
            memcpy_s(pDst, dstEnd - pDst, pSrc, rowBytes);
            pSrc += srcImage->rowPitch;
            pDst += dstImage->rowPitch;
        }
        return 0;
    }

    size_t dstBpp = GetDXGIFormatBitsPerPixel_202b0(dstFmt);
    if (!dstBpp)
        return 0x80004005u;
    if (dstBpp < 8)
        return 0x80070032u;

    size_t dstBytesPP = (dstBpp + 7) >> 3;
    uint8_t* pDst = dstImage->pixels + yOffset * dstImage->rowPitch + xOffset * dstBytesPP;

    ScopedAlignedPtr scanline(ourMemalign(0x10u, srcRect->w << 4));
    __m128* buf = (__m128*)scanline.p;
    if (!buf)
        return 0x8007000Eu;

    size_t srcRowSize = srcRect->w * srcBytesPP;
    size_t dstRowSize = srcRect->w * dstBytesPP;
    for (size_t y = 0; y < srcRect->h; ++y) {
        if (pSrc + srcRowSize > srcEnd || pDst + dstRowSize > dstEnd)
            return 0x80004005u;
        if (!DirectX_LoadScanline(buf, srcRect->w, pSrc, srcRowSize, srcImage->format))
            return 0x80004005u;
        DirectX_ConvertScanline((float(*)[4])buf, srcRect->w, dstImage->format, srcImage->format, filter);
        if (!DirectX_StoreScanline(pDst, dstRowSize, dstImage->format, buf, srcRect->w))
            return 0x80004005u;
        pSrc += srcImage->rowPitch;
        pDst += dstImage->rowPitch;
    }
    return 0;
}
