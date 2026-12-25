// name: DirectX::LoadFromDDSFile  // src: FO4_PDB (order: between 141022030 and 141022740; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1252, here 1407)
// Loads a DDS file into an image.
#include "dds_flags.h"
#include "texture_file.h"

using namespace texture;

extern "C" HRESULT DirectX_DecodeDDSHeader(const void* header, size_t size, DWORD flags, Metadata* metadata, DWORD* conversion);  // 141023a00: _DecodeDDSHeader
extern "C" int DirectX_ScratchImage_Initialize(void* image, void* metadata);  // 141020b60: ScratchImage::Initialize
extern "C" HRESULT DirectX_CopyImage(const void* pixels, size_t size, const Metadata* metadata, DWORD copyFlags, DWORD conversion, const uint32_t* palette,
                                     const ScratchImage* image);  // _CopyImage

namespace {
constexpr unsigned kOldHeaderSize = 0x80;
constexpr unsigned kHeaderSize = 0x94;  // with the part that newer files have
constexpr unsigned kPaletteSize = 256 * sizeof(uint32_t);
constexpr DWORD kLegacyDword = 1;  // DDS_FLAGS_LEGACY_DWORD: rows end at whole 32 bits

// The changes that can be made in place.
__forceinline HRESULT ConvertInPlace(const ScratchImage* image, DWORD conversion) {
    if (!image->memory)
        return E_FAIL;
    const Image* images = image->images;
    if (!images)
        return E_FAIL;
    const int flags = (conversion & dds::kNoAlpha ? kSetAlpha : 0) | (conversion & dds::kSwizzle ? kLegacy : 0);
    for (size_t i = 0; i < image->imageCount; ++i) {
        uint8_t* row = images[i].pixels;
        if (!row)
            return E_POINTER;
        const size_t pitch = images[i].rowPitch;
        for (size_t y = 0; y < images[i].height; ++y, row += pitch) {
            if (conversion & dds::kSwizzle)
                DirectX_SwizzleScanline(row, pitch, row, pitch, image->metadata.format, flags);
            else
                DirectX_CopyScanline(row, pitch, row, pitch, image->metadata.format, flags);
        }
    }
    return S_OK;
}
}

extern "C" HRESULT sub_1410221b0(const wchar_t* path, DWORD flags, Metadata* metadata, ScratchImage* image) {
    if (!path)
        return E_INVALIDARG;
    DirectX_ScratchImage_Release(image);
    const File file(path);
    unsigned size;
    HRESULT result = file.GetSize(kOldHeaderSize, &size);
    if (FAILED(result))
        return result;
    uint8_t header[kHeaderSize];
    DWORD read = 0;
    if (!file.Read(header, sizeof(header), &read))
        return LastError();
    DWORD conversion = 0;
    Metadata found;
    result = DirectX_DecodeDDSHeader(header, read, flags, &found, &conversion);
    if (FAILED(result))
        return result;
    unsigned position = kHeaderSize;
    if (!(conversion & dds::kHasNewHeader)) {
        if (!file.SeekTo(kOldHeaderSize))
            return LastError();
        position = kOldHeaderSize;
    }
    Buffer palette;
    if (conversion & dds::kPalette) {
        if (!palette.Allocate(kPaletteSize))
            return E_OUTOFMEMORY;
        if (!file.Read(palette.bytes, kPaletteSize, &read))
            return LastError();
        if (read != kPaletteSize)
            return E_FAIL;
        position += kPaletteSize;
    }
    const unsigned left = size - position;
    if (!left)
        return E_FAIL;
    result = DirectX_ScratchImage_Initialize(image, &found);
    if (FAILED(result))
        return result;

    if (conversion & dds::kExpand || flags & kLegacyDword) {
        Buffer pixels;
        if (!pixels.Allocate(left)) {
            DirectX_ScratchImage_Release(image);
            return E_OUTOFMEMORY;
        }
        result = file.ReadAll(pixels.bytes, left, &read, image);
        if (FAILED(result))
            return result;
        result = DirectX_CopyImage(pixels.bytes, left, &found, flags & kLegacyDword, conversion, (const uint32_t*)palette.bytes, image);
        if (FAILED(result)) {
            DirectX_ScratchImage_Release(image);
            return result;
        }
    } else {
        if (left > image->size) {
            DirectX_ScratchImage_Release(image);
            return E_FAIL;
        }
        if (!file.Read(image->memory, image->size, &read)) {
            DirectX_ScratchImage_Release(image);
            return LastError();
        }
        if (conversion & (dds::kNoAlpha | dds::kSwizzle)) {
            result = ConvertInPlace(image, conversion);
            if (FAILED(result)) {
                DirectX_ScratchImage_Release(image);
                return result;
            }
        }
    }
    if (metadata)
        *metadata = found;
    return S_OK;
}
