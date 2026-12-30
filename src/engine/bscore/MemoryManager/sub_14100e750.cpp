// name: BSRenderer_SaveRenderTargetRegionToFile  // src: GUESS (confidence: medium) (copies render target subrect into scratch image, then saves via WIC/TGA/DDS by fileType switch)
// sub_14100e750: captures a sub-rect of a render target texture and saves it to disk (WIC/TGA/DDS).
#include "types/Struct_14100e750.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_14100e750_srcImg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100e750_srcImg;

namespace {
// Struct_14100e750_dstImg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100e750_dstImg {
    unsigned long long width;           // 00  src: GUESS (medium)
    unsigned long long height;           // 08  src: GUESS (medium)
    unsigned int format;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14100e750_dstImg) == 0x18, "Struct_14100e750_dstImg layout");
}

extern "C" unsigned int DirectX_ScratchImage_Initialize2D(void* a1, int kind, void* a3, void* a4, void* a5, unsigned long long size);  // 141020e20
extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);  // 141021860
extern "C" int DirectX_SaveToDDSFile(const void* a1, unsigned long long a2, void* a3, int a4, const void* a5);  // 141022a10
extern "C" unsigned int DirectX_SaveToWICFile_26a80(void* a1, unsigned int a2, void* a3, void* a4);  // 141026a80

extern "C" void* DirectX_GetWICCodec(int a1);  // 1410207e0
extern "C" void* DirectX_ScratchImage_GetImage(const void* self, unsigned long long mip, unsigned long long item, unsigned long long slice);  // 141021930
extern "C" long long DirectX_SaveToTGAFile(void* img, const void* szFile);  // 141025300
extern "C" unsigned int DirectX_CopyRectangle(const void* srcImage, const void* srcRect, const void* dstImage, unsigned int filter, unsigned long long xOffset, unsigned long long yOffset);  // 141028de0
extern "C" int DirectX_CaptureTexture(void* device, void* context, void* srcResource, void* outImage);  // 141029fd0

extern "C" __declspec(dllimport) size_t mbstowcs(wchar_t* dst, const char* src, size_t maxCount);

extern "C" char* DAT_143330188;

namespace {

struct ScratchImage {
    uint64_t m0;
    uint64_t m1;
    uint64_t width;
    uint64_t height;
    uint64_t depth;
    uint64_t arraySize;
    uint64_t mipLevels;
    uint32_t miscFlags;
    uint32_t format;
    uint32_t dimension;
    uint64_t m9;
    uint64_t m10;
    uint64_t m11;

    __forceinline ScratchImage() {
        m0 = 0;
        m1 = 0;
        m9 = 0;
        m10 = 0;
    }

    __forceinline ~ScratchImage() {
        DirectX_ScratchImage_Release((MemoryManager*)this);
    }
};

struct TexMetadata {
    uint64_t width;
    uint64_t height;
    uint64_t depth;
    uint64_t arraySize;
    uint64_t mipLevels;
    uint32_t miscFlags;
    uint32_t format;
    uint32_t dimension;
};

struct Rect {
    uint64_t x;
    uint64_t y;
    uint64_t w;
    uint64_t h;
};

}  // namespace

extern "C" void sub_14100e750(
    char* renderer /* src: GUESS (low) */,
    unsigned int slot /* src: GUESS (low) */,
    const char* path /* src: GUESS (medium) */,
    int fileType /* src: GUESS (medium) */,
    unsigned int x /* src: GUESS (medium) */,
    unsigned int y /* src: GUESS (medium) */,
    unsigned int width /* src: GUESS (medium) */,
    unsigned int height /* src: GUESS (medium) */) {
    ScratchImage img1;
    Struct_14100e750* mgr = (Struct_14100e750*)BSGraphics_pData;
    DirectX_CaptureTexture(
        mgr->device,
        mgr->context,
        *(void**)(renderer + 0x30ULL * slot + 0xA58),
        &img1);
    Opaque_14100e750_srcImg* srcImg = (Opaque_14100e750_srcImg*)DirectX_ScratchImage_GetImage(&img1, 0, 0, 0);

    ScratchImage img2;
    DirectX_ScratchImage_Initialize2D(&img2, img1.format, (void*)(uintptr_t)width, (void*)(uintptr_t)height, (void*)1ULL, 1ULL);
    Struct_14100e750_dstImg* dstImg = (Struct_14100e750_dstImg*)DirectX_ScratchImage_GetImage(&img2, 0, 0, 0);

    // copy the requested sub-rect from the source capture into the destination image
    Rect rect;
    rect.x = x;
    rect.y = y;
    rect.w = width;
    rect.h = height;
    DirectX_CopyRectangle(srcImg, &rect, dstImg, 0, 0, 0);

    // codec/path conversion needs a narrow-to-wide path string
    wchar_t dest[260];
    mbstowcs(dest, path, 0x104u);

    switch (fileType) {
    case 0: {
        void* codec = DirectX_GetWICCodec(1);
        DirectX_SaveToWICFile_26a80(dstImg, 0, codec, dest);
        break;
    }
    case 1: {
        void* codec = DirectX_GetWICCodec(2);
        DirectX_SaveToWICFile_26a80(dstImg, 0, codec, dest);
        break;
    }
    case 2:
        DirectX_SaveToTGAFile(dstImg, dest);
        break;
    case 3: {
        void* codec = DirectX_GetWICCodec(3);
        DirectX_SaveToWICFile_26a80(dstImg, 0, codec, dest);
        break;
    }
    case 4: {
        TexMetadata meta;
        meta.miscFlags = 0;
        meta.dimension = 3;
        meta.width = dstImg->width;
        meta.height = dstImg->height;
        meta.depth = 1;
        meta.arraySize = 1;
        meta.mipLevels = 1;
        meta.format = dstImg->format;
        DirectX_SaveToDDSFile(dstImg, 1ULL, &meta, 0, dest);
        break;
    }
    default:
        break;
    }
}
