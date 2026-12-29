// name: DirectX::LoadFromTGAFile  // src: FO4_PDB (?LoadFromTGAFile@DirectX@@YAJPEB_WPEAUTexMetadata@1@AEAVScratchImage@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 7.7)
// Loads a TGA file into an image.
#include "texture_file.h"

using namespace texture;

extern "C" unsigned int DirectX_ScratchImage_Initialize2D(void* image, int format, void* width, void* height, void* arraySize, unsigned long long mipLevels);  // 141020e20: ScratchImage::Initialize2D
extern "C" void* DirectX_ScratchImage_GetImage(const void* image, unsigned long long mip, unsigned long long item, unsigned long long slice);  // 141021930: ScratchImage::GetImage
extern "C" HRESULT DirectX_SetAlphaChannelToOpaque(const Image* image);  // 141025b60: _SetAlphaChannelToOpaque
extern "C" int DecompressTGA_RLE(const void* source, unsigned long long size, const void* image, unsigned int flags);  // 141025be0: _UncompressPixels
extern "C" int ConvertTGAPixelsToImage(const void* source, unsigned long long size, const void* image, int flags);  // 1410256b0: _CopyPixels

namespace {
enum { kR8G8B8A8 = 28,
       kR8 = 61,
       kB5G5R5A1 = 86 };  // DXGI_FORMAT
enum ImageType { kNoImage = 0,
                 kIndexed = 1,
                 kTrueColor = 2,
                 kGray = 3,
                 kPackedIndexed = 9,
                 kPackedTrueColor = 10,
                 kPackedGray = 11 };
enum Descriptor { kFromRight = 0x10,
                  kFromTop = 0x20,
                  kInterleaved = 0xC0 };
enum ConversionFlags { kExpand = 1,
                       kInvertX = 2,
                       kInvertY = 4,
                       kPacked = 8 };

#pragma pack(push, 1)
struct Header {  // TGA_HEADER
    uint8_t idLength;                   // 00
    uint8_t colorMapType;               // 01
    uint8_t imageType;                  // 02
    uint16_t colorMapFirst;             // 03
    uint16_t colorMapLength;            // 05
    uint8_t colorMapSize;               // 07
    uint16_t originX, originY;          // 08
    uint16_t width, height;             // 0C
    uint8_t bitsPerPixel;               // 10
    uint8_t descriptor;                 // 11
};
#pragma pack(pop)
static_assert(sizeof(Header) == 0x12, "TGA header layout");

__forceinline HRESULT DecodeHeader(const Header& header, unsigned size, Metadata* metadata, unsigned* pixelsAt, DWORD* conversion) {
    *metadata = {};
    if (size < sizeof(Header))
        return kInvalidData;
    if (header.colorMapType || header.colorMapLength || header.descriptor & kInterleaved)
        return kNotSupported;
    if (!header.width || !header.height)
        return kInvalidData;
    switch (header.imageType) {
    case kTrueColor:
    case kPackedTrueColor:
        // Any other count of bits goes on without a format.
        if (header.bitsPerPixel == 16) {
            metadata->format = kB5G5R5A1;
        } else if (header.bitsPerPixel == 24) {
            metadata->format = kR8G8B8A8;
            *conversion |= kExpand;
        } else if (header.bitsPerPixel == 32) {
            metadata->format = kR8G8B8A8;
        }
        if (header.imageType == kPackedTrueColor)
            *conversion |= kPacked;
        break;
    case kGray:
    case kPackedGray:
        if (header.bitsPerPixel != 8)
            return kNotSupported;
        metadata->format = kR8;
        if (header.imageType == kPackedGray)
            *conversion |= kPacked;
        break;
    case kNoImage:
    case kIndexed:
    case kPackedIndexed:
        return kNotSupported;
    default:
        return kInvalidData;
    }
    metadata->width = header.width;
    metadata->height = header.height;
    metadata->depth = metadata->arraySize = metadata->mipLevels = 1;
    metadata->dimension = kTexture2D;
    if (header.descriptor & kFromRight)
        *conversion |= kInvertX;
    if (header.descriptor & kFromTop)
        *conversion |= kInvertY;
    *pixelsAt = sizeof(Header) + header.idLength;
    return S_OK;
}

// Exchanges red and blue in place. A picture with no alpha at all becomes opaque.
__forceinline HRESULT ConvertInPlace(const ScratchImage* scratch, int format) {
    if (format != kR8G8B8A8 && format != kB5G5R5A1)
        return S_OK;
    const Image* image = (const Image*)DirectX_ScratchImage_GetImage(scratch, 0, 0, 0);
    if (!image || !image->pixels)
        return E_POINTER;
    bool hasAlpha = false;
    const uint8_t* row = image->pixels;
    for (size_t y = 0; y < image->height && !hasAlpha; ++y, row += image->rowPitch)
        for (size_t x = 0; x < image->width && !hasAlpha; ++x)
            hasAlpha = format == kR8G8B8A8 ? (((const uint32_t*)row)[x] & 0xFF000000) != 0 : (((const uint16_t*)row)[x] & 0x8000) != 0;
    if (format == kB5G5R5A1)
        return hasAlpha ? S_OK : DirectX_SetAlphaChannelToOpaque(image);
    uint8_t* changed = image->pixels;
    const size_t pitch = image->rowPitch;
    for (size_t y = 0; y < image->height; ++y, changed += pitch) DirectX_SwizzleScanline(changed, pitch, changed, pitch, kR8G8B8A8, hasAlpha ? 0 : kSetAlpha);
    return S_OK;
}
}

extern "C" HRESULT sub_141024a90(const wchar_t* path, Metadata* metadata, ScratchImage* image) {
    if (!path)
        return E_INVALIDARG;
    DirectX_ScratchImage_Release(image);
    const File file(path);
    unsigned size;
    HRESULT result = file.GetSize(sizeof(Header), &size);
    if (FAILED(result))
        return result;
    Header header;
    DWORD read = 0;
    if (!file.Read(&header, sizeof(header), &read))
        return LastError();
    Metadata found;
    unsigned pixelsAt;
    DWORD conversion = 0;
    result = DecodeHeader(header, read, &found, &pixelsAt, &conversion);
    if (FAILED(result))
        return result;
    const unsigned left = size - pixelsAt;
    if (!left)
        return E_FAIL;
    if (pixelsAt > sizeof(Header) && !file.SeekTo(pixelsAt))
        return LastError();
    result = DirectX_ScratchImage_Initialize2D(image, found.format, (void*)found.width, (void*)found.height, (void*)1, 1);
    if (FAILED(result))
        return result;

    if ((conversion & (kExpand | kInvertX | kInvertY | kPacked)) == kInvertY) {
        // The rows lie as the image wants them.
        if (!file.Read(image->memory, image->size, &read)) {
            DirectX_ScratchImage_Release(image);
            return LastError();
        }
        if (read != image->size) {
            DirectX_ScratchImage_Release(image);
            return E_FAIL;
        }
        result = ConvertInPlace(image, found.format);
        if (FAILED(result))
            return result;
    } else {
        Buffer pixels;
        if (!pixels.Allocate(left)) {
            DirectX_ScratchImage_Release(image);
            return E_OUTOFMEMORY;
        }
        result = file.ReadAll(pixels.bytes, left, &read, image);
        if (FAILED(result))
            return result;
        const Image* target = (const Image*)DirectX_ScratchImage_GetImage(image, 0, 0, 0);
        result = conversion & kPacked ? DecompressTGA_RLE(pixels.bytes, left, target, conversion) : ConvertTGAPixelsToImage(pixels.bytes, left, target, conversion);
        if (FAILED(result)) {
            DirectX_ScratchImage_Release(image);
            return result;
        }
    }
    if (metadata)
        *metadata = found;
    return S_OK;
}
