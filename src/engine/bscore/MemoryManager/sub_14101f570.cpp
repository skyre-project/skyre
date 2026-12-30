// name: CreateTextureFromDDS  // src: GUESS (confidence: medium) (parses DDS header, builds subresource data, calls CreateTextureWithSRV on the D3D device)
// sub_14101f570: DirectXTex CreateTextureFromDDS internal implementation
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/MemoryManager.h"
#include "d3d11_slots.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_14101f570_ppResource: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14101f570_ppResource;

namespace {
// Struct_14101f570_header: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14101f570_header {
    unsigned char _pad_0[0x4];
    unsigned int headerFlags;                 // 04  src: GUESS (medium)
    unsigned int height;                 // 08  src: GUESS (low)
    unsigned int width;                 // 0C  src: GUESS (low)
    unsigned char _pad_10[0x4];
    unsigned int depth;                 // 14  src: GUESS (low)
    unsigned int mipCount;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x2C];
    unsigned char pixelFormat[0x4];  // +48  src: GUESS (medium)
    unsigned int pfFlags;                 // 4C  src: GUESS (low)
    unsigned int unk50;                 // 50
    unsigned int rgbBitCount;                 // 54  src: GUESS (medium)
    unsigned char _pad_58[0x14];
    unsigned int cubeMapCaps;  // 6C  src: GUESS (medium)
    unsigned char _pad_70[0xC];
    int format;                          // 7C  src: GUESS (low)
    unsigned int resDim;                 // 80  src: GUESS (low)
    unsigned int miscFlags;                 // 84  src: GUESS (medium)
    unsigned int arraySize;                 // 88  src: GUESS (low)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_14101f570_header) == 0x90, "Struct_14101f570_header layout");
}

namespace {
struct SubresRecord {
    void* pSysMem;
    unsigned int SysMemPitch;
    unsigned int SysMemSlicePitch;
};
}

extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int sub_14101f0a0(unsigned int format);
extern "C" unsigned long long GetDXGIFormatBitsPerPixel_1f150(int format);  // 14101f150
extern "C" int CreateTextureWithSRV(void* device, int dimension, int width, int height, int depth, int a6, unsigned long long a7, int format, unsigned char a9, void* initData, void* outHolder);  // 14101f230
extern "C" int ComputeSubresourceLayout(unsigned long long width, unsigned long long height, unsigned long long depth, unsigned long long mips, unsigned long long arraySize, int format, unsigned long long maxSize, unsigned long long dataSize, void* dataBase, void* outWidth, void* outHeight, void* outDepth, void* outSkipped, void* out);  // 14101fbf0
extern "C" unsigned int DDSPixelFormatToDXGIFormat(const void* ddspf);  // 14101fed0
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

namespace {
struct SubresAlloc : SubresRecord {
    static void* operator new[](size_t bytes) noexcept {
        if (*(int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, false);
    }
    static void operator delete[](void* p) noexcept {
        operator_delete_sized(p, 0x10);
    }
};

struct SubresPtr {
    SubresRecord* p;
    __forceinline SubresPtr(SubresRecord* ptr) noexcept : p(ptr) {}
    __forceinline ~SubresPtr() noexcept {
        if (p)
            operator_delete_sized(p, 0x10);
    }
};

}

extern "C" long long sub_14101f570(
    long long* d3dDevice,
    const Struct_14101f570_header* header,
    const unsigned char* bitData,
    u64 bitSize,
    Opaque_14101f570_ppResource* ppResource,
    u64 maxsize,
    int forceSRGB) {
    unsigned long long width = (const unsigned int)header->width;
    unsigned long long height = (const unsigned int)header->height;
    unsigned long long depth = (const unsigned int)header->depth;

    unsigned int resDim = 0;
    unsigned long long arraySize = 1;
    int format = 0;
    bool isCubeMap = false;

    unsigned long long mipCount = (const unsigned int)header->mipCount;
    if (mipCount == 0)
        mipCount = 1;

    unsigned char* tempBuf = nullptr;  // raw: retail leaks it on every early return

    unsigned int pfFlags = header->pfFlags;
    if ((pfFlags & 4) != 0 && (const unsigned int)header->unk50 == 0x30315844) {
        arraySize = (const unsigned int)header->arraySize;
        if (arraySize == 0)
            return 0x8007000DLL;

        format = header->format;
        if (GetDXGIFormatBitsPerPixel_1f150(format) == 0)
            return 0x80070032LL;

        if (forceSRGB)
            format = sub_14101f0a0(format);

        resDim = header->resDim;
        switch (resDim) {
        case 2:
            if ((*(const unsigned char*)&header->headerFlags & 2) != 0 && height != 1)
                return 0x8007000DLL;
            height = depth = 1;
            break;
        case 3: {
            unsigned int cube = (const unsigned int)header->miscFlags & 4;
            if (cube)
                arraySize *= 6;
            isCubeMap = cube != 0;
        }
            depth = 1;
            break;
        case 4:
            if (((const unsigned int)header->headerFlags & 0x800000) == 0)
                return 0x8007000DLL;
            if (arraySize > 1)
                return 0x80070032LL;
            break;
        default:
            return 0x80070032LL;
        }
    } else {
        if ((pfFlags & 0x40) != 0 && (const unsigned int)header->rgbBitCount == 0x18) {
            format = 0x58;
            u64 w = width;
            unsigned long long h = height;
            if (mipCount) {
                unsigned long long m = mipCount;
                do {
                    bitSize += w * h;
                    w >>= 1;
                    if (w == 0) w = 1;
                    h >>= 1;
                    if (h == 0) h = 1;
                    --m;
                } while (m);
            }
            if (*(int*)MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
            tempBuf = (unsigned char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bitSize, 0, false);
            const unsigned char* src = bitData;
            unsigned char* dst = tempBuf;
            u64 cw = width;
            u64 ch = height;
            if (mipCount) {
                unsigned long long m = mipCount;
                do {
                    for (unsigned int y = 0; y < ch; ++y) {
                        for (unsigned int x = 0; x < cw; ++x) {
                            dst[0] = src[0];
                            dst[1] = src[1];
                            dst[2] = src[2];
                            src += 3;
                            dst += 4;
                        }
                    }
                    cw >>= 1;
                    if (cw == 0) cw = 1;
                    ch >>= 1;
                    if (ch == 0) ch = 1;
                    --m;
                } while (m);
            }
        } else {
            format = DDSPixelFormatToDXGIFormat((char*)&header->pixelFormat[0]);
        }

        if (forceSRGB)
            format = sub_14101f0a0(format);

        if (format == 0)
            return 0x80070032LL;

        if (((const unsigned int)header->headerFlags & 0x800000) != 0) {
            resDim = 4;
        } else {
            unsigned int caps2 = header->cubeMapCaps;
            if ((caps2 & 0x200) != 0) {
                if ((caps2 & 0xFE00) != 0xFE00)
                    return 0x80070032LL;
                arraySize = 6;
                isCubeMap = true;
            }
            depth = 1;
            resDim = 3;
        }
    }

    if (mipCount > 15)
        return 0x80070032LL;

    switch (resDim) {
    case 2:
        if (arraySize > 2048 || width > 16384)
            return 0x80070032LL;
        break;
    case 3:
        if (arraySize > 2048 || width > 16384 || height > 16384)
            return 0x80070032LL;
        break;
    case 4:
        if (arraySize > 1 || width > 2048 || height > 2048 || depth > 2048)
            return 0x80070032LL;
        break;
    }

    SubresPtr initData(new SubresAlloc[mipCount * arraySize]);
    if (!initData.p)
        return 0x8007000ELL;

    unsigned long long skipMip = 0;
    u64 twidth = 0;
    u64 theight = 0;
    u64 tdepth = 0;

    if (tempBuf)
        bitData = tempBuf;

    int hr = ComputeSubresourceLayout(
        width, height, depth, mipCount, arraySize, format,
        maxsize, bitSize, (void*)bitData,
        &twidth, &theight, &tdepth, &skipMip, initData.p);

    if (hr >= 0) {
        hr = CreateTextureWithSRV(
            d3dDevice, resDim, twidth, theight, tdepth,
            mipCount - skipMip, arraySize, format, isCubeMap,
            initData.p, ppResource);

        if ((unsigned int)hr == 0x80070057u && maxsize == 0 && mipCount > 1) {
            int fl = ((int (*)(long long*))(*(const ID3D11Device_vtbl**)d3dDevice)->GetFeatureLevel)(d3dDevice);  // class: GUESS (confidence: medium) (read, not recorded)
            if (((fl - 0x9100) & 0xFFFFFEFF) == 0) {
                if (isCubeMap) {
                    maxsize = 512;
                } else {
                    maxsize = (resDim == 4) ? 256 : 2048;
                }
            } else if (fl == 0x9300) {
                maxsize = (resDim == 4) ? 256 : 4096;
            } else {
                maxsize = (resDim == 4) ? 2048 : 8192;
            }

            hr = ComputeSubresourceLayout(
                width, height, depth, mipCount, arraySize, format,
                maxsize, bitSize, (void*)bitData,
                &twidth, &theight, &tdepth, &skipMip, initData.p);

            if (hr >= 0) {
                hr = CreateTextureWithSRV(
                    d3dDevice, resDim, twidth, theight, tdepth,
                    mipCount - skipMip, arraySize, format, isCubeMap,
                    initData.p, ppResource);
            }
        }
    }

    // Retail frees the 24->32-bit conversion buffer only here (after the
    // create attempts); every earlier return leaks it.
    if (tempBuf) {
        if (*(int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(tempBuf, false);
    }

    return (unsigned int)hr;
}
