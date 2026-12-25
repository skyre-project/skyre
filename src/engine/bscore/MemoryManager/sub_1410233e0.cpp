// name: DirectX::_CopyImage  // src: GUESS (confidence: high) (DirectXTex; sub_1410221b0 and sub_141022030 call it with the pixels of a DDS file)
// Copies the pixels of a DDS file into an image and brings them into the format that the image has.
#include "dds_flags.h"
#include "texture_file.h"

using namespace texture;

extern "C" unsigned long long* DirectX_DetermineImageArray(void* metadata, int copyFlags, void* imageCount, void* pixelSize);  // 1410219c0: _DetermineImageArray
extern "C" char DirectX_SetupImageArray(void* pixels, long long size, void* metadata, int copyFlags, void* images, unsigned long long imageCount);  // 141021b90: _SetupImageArray
extern "C" unsigned int DirectX_FindLegacyFormat(unsigned int conversion);  // 141023de0: _FindLegacyFormat
extern "C" bool ConvertLegacyPixelFormat(void* target, unsigned long long targetSize, int format, const void* source, unsigned long long sourceSize, int legacyFormat, const void* palette, unsigned int flags);  // 141023e40: _LegacyExpandScanline
extern "C" int crt_memcpy_s_243c0(void* target, unsigned long long targetSize, const void* source, unsigned long long size);  // 1410243c0: memcpy_s
extern "C" bool DirectX_ExpandScanline(void* target, unsigned long long targetSize, int format, const void* source, unsigned long long sourceSize, int sourceFormat, unsigned int flags);  // 14102c820: _ExpandScanline

namespace {
enum { kR8G8B8A8 = 28,
       kFirstBC = 70,
       kLastOldBC = 84,
       kB5G6R5 = 85,
       kB5G5R5A1 = 86,
       kFirstNewBC = 94,
       kLastBC = 99 };  // DXGI_FORMAT
enum CopyFlags { kRowsOf24 = 0x10000,
                 kRowsOf16 = 0x20000,
                 kRowsOf8 = 0x40000 };  // bits per pixel of the file's rows

__forceinline bool IsCompressed(int format) { return (format >= kFirstBC && format <= kLastOldBC) || (format >= kFirstNewBC && format <= kLastBC); }

__forceinline HRESULT CopyOne(const Image& target, const Image& source, int format, DWORD conversion, const uint32_t* palette, int flags) {
    if (target.height != source.height)
        return E_FAIL;
    const uint8_t* from = source.pixels;
    uint8_t* to = target.pixels;
    if (!from || !to)
        return E_POINTER;
    if (IsCompressed(format)) {
        const size_t size = source.slicePitch < target.slicePitch ? source.slicePitch : target.slicePitch;
        crt_memcpy_s_243c0(to, target.slicePitch, from, size);
        return S_OK;
    }
    const size_t toPitch = target.rowPitch, fromPitch = source.rowPitch;
    for (size_t y = 0; y < target.height; ++y, from += fromPitch, to += toPitch) {
        if (conversion & dds::kExpand) {
            const bool isExpanded =
                conversion & (dds::kFrom565 | dds::kFrom5551)
                    ? DirectX_ExpandScanline(to, toPitch, kR8G8B8A8, from, fromPitch, conversion & dds::kFrom565 ? kB5G6R5 : kB5G5R5A1, flags)
                    : ConvertLegacyPixelFormat(to, toPitch, format, from, fromPitch, DirectX_FindLegacyFormat(conversion), palette, flags);
            if (!isExpanded)
                return E_FAIL;
        } else if (conversion & dds::kSwizzle) {
            DirectX_SwizzleScanline(to, toPitch, from, fromPitch, format, flags);
        } else {
            DirectX_CopyScanline(to, toPitch, from, fromPitch, format, flags);
        }
    }
    return S_OK;
}
}

extern "C" HRESULT sub_1410233e0(const void* pixels, size_t size, const Metadata* metadata, DWORD copyFlags, DWORD conversion, const uint32_t* palette,
                                 const ScratchImage* image) {
    if (!size)
        return E_FAIL;
    if (conversion & dds::kExpand) {
        if (conversion & dds::kFrom888)
            copyFlags |= kRowsOf24;
        else if (conversion & dds::kFrom16Bits)
            copyFlags |= kRowsOf16;
        else if (conversion & dds::kFrom8Bits)
            copyFlags |= kRowsOf8;
    }
    size_t imageCount, pixelSize;
    DirectX_DetermineImageArray((void*)metadata, copyFlags, &imageCount, &pixelSize);
    if (!imageCount || imageCount != image->imageCount)
        return E_FAIL;
    Buffer memory;
    memory.bytes = (uint8_t*)MemoryManager_Allocate_0ba30(imageCount > ~(size_t)0 / sizeof(Image) ? ~(size_t)0 : imageCount * sizeof(Image));
    const Image* sources = (const Image*)memory.bytes;
    if (!DirectX_SetupImageArray((void*)pixels, size, (void*)metadata, copyFlags, memory.bytes, imageCount) || imageCount != image->imageCount || !image->images)
        return E_FAIL;
    const Image* targets = image->images;
    const int flags = (conversion & dds::kNoAlpha ? kSetAlpha : 0) | (conversion & dds::kSwizzle ? kLegacy : 0);
    const auto copyNext = [&](size_t index) {
        return index < imageCount ? CopyOne(targets[index], sources[index], metadata->format, conversion, palette, flags) : E_FAIL;
    };

    size_t index = 0;
    if (metadata->dimension == kTexture1D || metadata->dimension == kTexture2D) {
        for (size_t item = 0; item < metadata->arraySize; ++item) {
            for (size_t level = 0; level < metadata->mipLevels; ++level, ++index) {
                const HRESULT result = copyNext(index);
                if (FAILED(result))
                    return result;
            }
        }
        return S_OK;
    }
    if (metadata->dimension == kTexture3D) {
        size_t depth = metadata->depth;
        for (size_t level = 0; level < metadata->mipLevels; ++level) {
            for (size_t slice = 0; slice < depth; ++slice, ++index) {
                const HRESULT result = copyNext(index);
                if (FAILED(result))
                    return result;
            }
            if (depth > 1)
                depth >>= 1;
        }
        return S_OK;
    }
    return E_FAIL;
}
