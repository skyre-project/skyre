// name: DirectX::SaveToTGAFile  // src: FO4_PDB (DirectX::SaveToTGAFile, Diaphora partial match (Local affinity, ratio 0.779), agrees with candidate rank 1)
// sub_141025300: DirectXTex SaveToTGAFile
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_141025300_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141025300_buf;

struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" void DirectX_ComputePitch(int format, unsigned long long width, unsigned long long height, void* rowBytes, void* totalBytes, unsigned int flags);  // 1410203a0
extern "C" long long MemoryManager_FreeAligned16(void* a1);  // 141020770
extern "C" int DirectX_SaveToTGAMemory(void* a1, void* a2);  // 1410250e0
extern "C" void DirectX_Copy24bppScanline(void* dst, unsigned long long dstSize, const void* src, unsigned long long srcSize);  // 141025650
extern "C" int EncodeTGAHeader(const void* img, void* hdr, void* flags);  // 141025a40
extern "C" void DirectX_CopyScanline(void* a1, unsigned long long a2, void* a3, unsigned long long a4, int a5, char a6);  // 14102c1c0
extern "C" long long DirectX_SwizzleScanline(void* a1, unsigned long long a2, void* a3, unsigned long long a4, int a5, int a6);  // 14102c560

namespace {

struct Image {
    uint64_t width;
    uint64_t height;
    int format;
    int pad14;
    uint64_t rowPitch;
    uint64_t slicePitch;
    uint8_t* pixels;
};

struct HandleGuard {
    HANDLE h;
    __forceinline HandleGuard(HANDLE handle) : h(handle) {}
    __forceinline ~HandleGuard() {
        if (h)
            CloseHandle(h);
    }
};

struct Blob {
    void* buffer;
    size_t size;
    __forceinline Blob() : buffer(nullptr), size(0) {}
    __forceinline ~Blob() {
        MemoryManager_FreeAligned16(&buffer);
    }
};

struct ScopedBuffer {
    void* p;
    __forceinline ScopedBuffer(void* ptr) : p(ptr) {}
    __forceinline ~ScopedBuffer() {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

}  // namespace

extern "C" __int64 sub_141025300(Image* img, const WCHAR* szFile) {
    if (!szFile)
        return 0x80070057LL;
    if (!img->pixels)
        return 0x80004003LL;

    uint8_t header[24];
    DWORD convFlags = 0;
    int hr = EncodeTGAHeader(img, header, &convFlags);
    if (hr < 0)
        return (unsigned int)hr;

    HANDLE hFile = CreateFileW(szFile, GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, 0, nullptr);
    if (hFile == INVALID_HANDLE_VALUE)
        hFile = nullptr;
    HandleGuard fileGuard(hFile);
    if (!hFile) {
        signed int err = GetLastError();
        return (unsigned int)(err > 0 ? ((unsigned short)err | 0x80070000) : err);
    }

    u64 rowPitch = 0;
    unsigned long long slicePitch = 0;
    DWORD is24bpp = convFlags & 0x20000;
    if (is24bpp != 0) {
        uint64_t w = img->width;
        rowPitch = w * 3;
        slicePitch = w * img->height * 3;
    } else {
        DirectX_ComputePitch(img->format, img->width, img->height, &rowPitch, &slicePitch, 0);
    }

    if (slicePitch < 0xFFFF) {
        Blob blob;
        hr = DirectX_SaveToTGAMemory(img, &blob);
        if (hr < 0)
            return (unsigned int)hr;

        DWORD bytesToWrite = blob.size;
        if (!WriteFile(hFile, blob.buffer, bytesToWrite, &convFlags, nullptr)) {
            signed int err = GetLastError();
            return (unsigned int)(err > 0 ? ((unsigned short)err | 0x80070000) : err);
        }
        if (convFlags != bytesToWrite)
            return 0x80004005LL;

        return 0;
    }

    ScopedBuffer temp(MemoryManager_Allocate_0ba30(rowPitch));
    Opaque_141025300_buf* buf = (Opaque_141025300_buf*)temp.p;
    if (!buf)
        return 0x8007000ELL;

    DWORD bytesWritten;
    if (!WriteFile(hFile, header, 0x12u, &bytesWritten, nullptr)) {
        signed int err = GetLastError();
        return (unsigned int)(err > 0 ? ((unsigned short)err | 0x80070000) : err);
    }
    if (bytesWritten != 0x12)
        return 0x80004005LL;

    uint8_t* sPtr = img->pixels;
    for (u64 y = 0; y < img->height; ++y) {
        if (is24bpp) {
            DirectX_Copy24bppScanline(buf, rowPitch, sPtr, img->rowPitch);
        } else if ((convFlags & 0x10000) != 0) {
            DirectX_SwizzleScanline(buf, rowPitch, sPtr, img->rowPitch, img->format, 0);
        } else {
            DirectX_CopyScanline(buf, rowPitch, sPtr, img->rowPitch, img->format, 0);
        }
        sPtr += img->rowPitch;

        if (!WriteFile(hFile, buf, rowPitch, &bytesWritten, nullptr)) {
            signed int err = GetLastError();
            return (unsigned int)(err > 0 ? ((unsigned short)err | 0x80070000) : err);
        }
        if (bytesWritten != rowPitch)
            return 0x80004005LL;
    }

    return 0;
}
