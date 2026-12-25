// texture_file.h -- loading texture files with DirectXTex: its images in memory and the reading of a file.
// src: GUESS (confidence: high) for the names (DirectXTex is public; the layouts are the ones the code uses)
#pragma once
#include <windows.h>
#include <stdint.h>
#include "game_memory.h"

namespace texture {

enum Dimension { kTexture1D = 2, kTexture2D = 3, kTexture3D = 4 };

struct Metadata {  // DirectX::TexMetadata
    size_t width;        // 00
    size_t height;       // 08
    size_t depth;        // 10
    size_t arraySize;    // 18
    size_t mipLevels;    // 20
    uint32_t miscFlags;  // 28
    int format;          // 2C  DXGI_FORMAT
    int dimension;       // 30
};
static_assert(sizeof(Metadata) == 0x38, "TexMetadata layout");

struct Image {  // DirectX::Image
    size_t width;       // 00
    size_t height;      // 08
    int format;         // 10
    size_t rowPitch;    // 18
    size_t slicePitch;  // 20
    uint8_t* pixels;    // 28
};
static_assert(sizeof(Image) == 0x30, "Image layout");

struct ScratchImage {  // DirectX::ScratchImage
    size_t imageCount;   // 00
    size_t size;         // 08
    Metadata metadata;   // 10
    Image* images;       // 48
    uint8_t* memory;     // 50
};
static_assert(sizeof(ScratchImage) == 0x58, "ScratchImage layout");

enum ScanlineFlags { kSetAlpha = 1, kLegacy = 2 };  // TEXP_SCANLINE_*

}  // namespace texture

extern "C" void DirectX_ScratchImage_Release(texture::ScratchImage* image);  // 141021860: ScratchImage::Release
extern "C" void* MemoryManager_Allocate_0ba30(size_t bytes);  // 14010ba30: operator new(nothrow)
extern "C" void DirectX_CopyScanline(void* target, size_t targetSize, const void* source, size_t sourceSize, int format, int flags);  // 14102c1c0: _CopyScanline
extern "C" void DirectX_SwizzleScanline(void* target, size_t targetSize, const void* source, size_t sourceSize, int format, int flags);  // 14102c560: _SwizzleScanline

namespace texture {

constexpr HRESULT kTooLarge = 0x800700DF;      // of ERROR_FILE_TOO_LARGE
constexpr HRESULT kInvalidData = 0x8007000D;   // of ERROR_INVALID_DATA
constexpr HRESULT kNotSupported = 0x80070032;  // of ERROR_NOT_SUPPORTED

__forceinline HRESULT LastError() { return HRESULT_FROM_WIN32(GetLastError()); }

struct File {
    HANDLE handle;

    __forceinline explicit File(const wchar_t* path) {
        handle = CreateFileW(path, GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN, nullptr);
        if (handle == INVALID_HANDLE_VALUE)
            handle = nullptr;
    }
    __forceinline ~File() {
        if (handle)
            CloseHandle(handle);
    }
    __forceinline HRESULT GetSize(unsigned smallest, unsigned* size) const {
        FILE_STANDARD_INFO info;
        if (!handle || !GetFileInformationByHandleEx(handle, FileStandardInfo, &info, sizeof(info)))
            return LastError();
        if (info.EndOfFile.HighPart > 0)
            return kTooLarge;
        *size = info.EndOfFile.LowPart;
        return *size < smallest ? E_FAIL : S_OK;
    }
    __forceinline bool Read(void* target, unsigned bytes, DWORD* read) const { return ReadFile(handle, target, bytes, read, nullptr) != 0; }
    __forceinline bool SeekTo(unsigned position) const {
        LARGE_INTEGER place;
        place.QuadPart = position;
        return SetFilePointerEx(handle, place, nullptr, FILE_BEGIN) != 0;
    }
    // A read that has to bring all bytes; the image is emptied when it does not.
    __forceinline HRESULT ReadAll(void* target, unsigned bytes, DWORD* read, ScratchImage* image) const {
        if (!Read(target, bytes, read)) {
            DirectX_ScratchImage_Release(image);
            return LastError();
        }
        if (*read != bytes) {
            DirectX_ScratchImage_Release(image);
            return E_FAIL;
        }
        return S_OK;
    }
};

struct Buffer {
    uint8_t* bytes = nullptr;

    __forceinline bool Allocate(size_t size) {
        bytes = (uint8_t*)MemoryManager_Allocate_0ba30(size);
        return bytes != nullptr;
    }
    __forceinline ~Buffer() {
        if (bytes)
            game::Free(bytes);
    }
};

}  // namespace texture
