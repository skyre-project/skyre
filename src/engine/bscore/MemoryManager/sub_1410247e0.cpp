// name: LoadFromTGAMemory  // src: GUESS (confidence: high) (DirectXTex TGA loader; parses TGA header, sets TexMetadata, dispatches to image loaders)
// sub_1410247e0: DirectXTex LoadFromTGAMemory header parser and image loader
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
struct MemoryManager;

// Opaque_1410247e0_img: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410247e0_img;

extern "C" unsigned int DirectX_ScratchImage_Initialize2D(void* a1, int kind, void* a3, void* a4, void* a5, unsigned long long size);  // 141020e20
extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);  // 141021860
extern "C" void* DirectX_ScratchImage_GetImage(const void* p, unsigned long long mip, unsigned long long item, unsigned long long slice);  // 141021930
extern "C" int ConvertTGAPixelsToImage(const void* pSource, unsigned long long size, const void* image, int flags);  // 1410256b0
extern "C" int DecompressTGA_RLE(const void* pSource, unsigned long long size, const void* image, unsigned int flags);  // 141025be0

namespace {
struct TexMetadata {
    size_t width;
    size_t height;
    size_t depth;
    size_t arraySize;
    size_t mipLevels;
    uint32_t miscFlags;
    int format;
    uint32_t dimension;
};

#pragma pack(push, 1)
struct TGA_HEADER {
    uint8_t bIDLength;
    uint8_t bColorMapType;
    uint8_t bImageType;
    uint16_t wColorMapFirst;
    uint16_t wColorMapLength;
    uint8_t bColorMapSize;
    uint16_t wXOrigin;
    uint16_t wYOrigin;
    uint16_t wWidth;
    uint16_t wHeight;
    uint8_t bBitsPerPixel;
    uint8_t bDescriptor;
};
#pragma pack(pop)
}

extern "C" int sub_1410247e0(const uint8_t* pSource, size_t size, TexMetadata* metadata, MemoryManager* image) {
    // HRESULT failure codes: E_INVALIDARG, E_FAIL, HRESULT_FROM_WIN32(ERROR_INVALID_DATA / ERROR_HANDLE_EOF ...)
    if (!pSource || !size)
        return 0x80070057;

    // Reset the destination image before parsing.
    DirectX_ScratchImage_Release(image);

    uint32_t convFlags = 0;  // src: GUESS (medium) (accumulates TGA loader flags)
    TexMetadata mdata = {};  // src: GUESS (medium) (metadata filled in during parsing)

    // 0x12 = sizeof(TGA header) with no image ID field.
    if (size < 0x12)
        return 0x8007000D;

    const TGA_HEADER* pHeader = reinterpret_cast<const TGA_HEADER*>(pSource);

    // Colour-mapped TGA files are not supported.
    if (pHeader->bColorMapType != 0 || pHeader->wColorMapLength != 0)
        return 0x80070032;

    // Bits 6-7 of the descriptor are reserved.
    if (pHeader->bDescriptor & 0xC0)
        return 0x80070032;

    if (!pHeader->wWidth || !pHeader->wHeight)
        return 0x8007000D;

    switch (pHeader->bImageType) {
    case 0:
    case 1:
    case 9:
        return 0x80070032;

    case 2:
    case 10:
        switch (pHeader->bBitsPerPixel) {
        case 16:
            mdata.format = 0x56;
            break;
        case 24:
            mdata.format = 0x1C;
            convFlags |= 1;
            break;
        case 32:
            mdata.format = 0x1C;
            break;
        }
        // Image type 10 is RLE-compressed.
        if (pHeader->bImageType == 10)
            convFlags |= 8;
        break;

    case 3:
    case 11:
        if (pHeader->bBitsPerPixel != 8)
            return 0x80070032;
        mdata.format = 0x3D;
        // Image type 11 is RLE-compressed greyscale.
        if (pHeader->bImageType == 11)
            convFlags |= 8;
        break;

    default:
        return 0x8007000D;
    }

    mdata.width = pHeader->wWidth;
    mdata.height = pHeader->wHeight;
    mdata.depth = 1;
    mdata.mipLevels = 1;
    mdata.arraySize = 1;
    mdata.dimension = 3;

    // Descriptor bit 4: horizontal flip; bit 5: vertical flip.
    if (pHeader->bDescriptor & 0x10)
        convFlags |= 2;

    if (pHeader->bDescriptor & 0x20)
        convFlags |= 4;

    // Pixel data starts after the header and the optional image ID field.
    size_t offset = 0x12;  // src: GUESS (medium) (header size plus optional ID length)
    if (pHeader->bIDLength != 0)
        offset = pHeader->bIDLength + 0x12ULL;

    if (offset > size)
        return 0x80004005;

    const uint8_t* pPixels = pSource + offset;  // src: GUESS (medium) (start of pixel data)
    size_t remaining = size - offset;  // src: GUESS (medium) (pixel bytes left after header)
    if (remaining == 0)
        return 0x80004005;

    int hr = DirectX_ScratchImage_Initialize2D(  // src: GUESS (medium) (HRESULT from image initialisation)
        image,
        mdata.format,
        reinterpret_cast<void*>(mdata.width),
        reinterpret_cast<void*>(mdata.height),
        reinterpret_cast<void*>(1ULL),
        1ULL);
    if (hr < 0)
        return hr;

    Opaque_1410247e0_img* img = (Opaque_1410247e0_img*)DirectX_ScratchImage_GetImage(image, 0, 0, 0);  // src: GUESS (medium) (destination image buffer)
    // RLE images go through the decompressing loader; raw images through the plain copy loader.
    if (convFlags & 8)
        hr = DecompressTGA_RLE(pPixels, remaining, img, convFlags);
    else
        hr = ConvertTGAPixelsToImage(pPixels, remaining, img, convFlags);

    if (hr < 0) {
        DirectX_ScratchImage_Release(image);
        return hr;
    }

    if (metadata)
        *metadata = mdata;

    return 0;
}
