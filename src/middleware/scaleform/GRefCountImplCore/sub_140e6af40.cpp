// name: GImage::ReadDDSFromMemory  // src: SCALEFORM_SDK (declared in GImage.h (data, size, heap); makes an image from a DDS file in memory)
// sub_140e6af40: parses a DDS buffer and allocates/initialises a Scaleform GImage
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3fbe8[];

extern "C" void GRefCountNTSImpl_Release(void* obj);  // 140cf3270
extern "C" bool GImage_ReorderDDSChannels(void* img, void* fmtInfo);  // 140e6a740

namespace {

struct GImageObj {
    void* vftable;
    uint32_t refCount;
    uint32_t pad0C;
    uint32_t format;
    uint32_t width;
    uint32_t height;
    uint32_t pitch;
    uint8_t* pData;
    uint32_t dataSize;
    uint32_t mipMapCount;
    uint64_t colorMap0;
    uint64_t colorMap1;
    uint64_t colorMap2;

    __forceinline GImageObj() {
        vftable = vtbl_1418ef390;
        refCount = 1;
        colorMap0 = 0;
        colorMap1 = 0;
        colorMap2 = 0;
        vftable = vtbl_141a3fbe8;
        *(uint64_t*)&format = 0;
        *(uint64_t*)&height = 0;
        pData = nullptr;
        dataSize = 0;
        mipMapCount = 1;
    }

    static void* operator new(size_t sz) noexcept {
        void* heap = GMemory_pGlobalHeap;
        return ((GMemoryHeap*)heap)->vtbl->Alloc_A((GMemoryHeap*)heap, sz, 0);
    }
    static void operator delete(void*, size_t) noexcept {}
};

struct DDSFormatInfo {
    uint32_t bitCount;
    uint32_t rMask;
    uint32_t gMask;
    uint32_t bMask;
    uint32_t aMask;
    bool hasAlpha;
};

__forceinline uint32_t ReadU32(const uint8_t*& p) {
    uint32_t v = *(const uint32_t*)p;
    p += 4;
    return v;
}

}  // namespace

extern "C" void* sub_140e6af40(const uint8_t* buf, uint32_t size, void* heap) {
    if (*(const uint32_t*)buf != 0x20534444)
        return nullptr;

    const uint8_t* p = buf + 4;
    if (ReadU32(p) != 0x7C)
        return nullptr;

    GImageObj* img = new GImageObj();
    if (!img)
        return nullptr;

    uint32_t flags = ReadU32(p);
    DDSFormatInfo fmtInfo;
    fmtInfo.bitCount = 0;
    fmtInfo.rMask = 0;
    fmtInfo.gMask = 0;
    fmtInfo.bMask = 0;
    fmtInfo.aMask = 0;
    fmtInfo.hasAlpha = false;

    uint32_t h = ReadU32(p);
    if (flags & 2)
        img->height = h;

    uint32_t w = ReadU32(p);
    if (flags & 4)
        img->width = w;

    uint32_t pitchOrLinear = ReadU32(p);
    if (flags & 8) {
        img->pitch = pitchOrLinear;
    } else if (flags & 0x80000) {
        img->pitch = (pitchOrLinear / img->height) * 4;
    }

    p += 4;
    uint32_t mips = ReadU32(p);
    if (flags & 0x20000)
        img->mipMapCount = mips;

    p += 44;
    if (flags & 0x1000) {
        if (ReadU32(p) != 0x20)
            goto fail;
        uint32_t pfFlags = ReadU32(p);
        uint32_t fourCC = ReadU32(p);
        if (pfFlags & 4) {
            if (fourCC == 0x35545844)
                img->format = 12;
            else if (fourCC == 0x33545844)
                img->format = 11;
            else if (fourCC == 0x31545844)
                img->format = 10;
            p += 20;
        } else if (pfFlags & 0x42) {
            uint32_t bpp = ReadU32(p);
            fmtInfo.bitCount = bpp;
            switch (bpp) {
            case 24:
                img->format = 2;
                break;
            case 32:
                img->format = 1;
                break;
            case 8:
                if (pfFlags & 2)
                    img->format = 9;
                break;
            }
            if (!(flags & 8))
                img->pitch = (bpp >> 3) * img->width;
            fmtInfo.rMask = ReadU32(p);
            fmtInfo.gMask = ReadU32(p);
            fmtInfo.bMask = ReadU32(p);
            uint32_t aMask = ReadU32(p);
            if (pfFlags & 1) {
                fmtInfo.aMask = aMask;
                fmtInfo.hasAlpha = true;
            }
        }
        if (!img->format)
            goto fail;
    } else {
        p += 32;
    }

    p += 20;
    {
        void* useHeap = heap ? heap : GMemory_pGlobalHeap;
        uint32_t dataLen = size - (uint32_t)(p - (buf + 8));
        img->dataSize = dataLen;
        void* mem = (*(void* (**)(void*, size_t, uint64_t))(*(char**)useHeap + 0x50))(useHeap, dataLen, 0);
        img->pData = (uint8_t*)mem;
        if (!mem)
            goto fail;
        memcpy(mem, p, img->dataSize);
        if (!GImage_ReorderDDSChannels(img, &fmtInfo))
            goto fail;
        return img;
    }

fail:
    GRefCountNTSImpl_Release(img);
    return nullptr;
}
