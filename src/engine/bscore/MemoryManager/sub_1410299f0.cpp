// sub_1410299f0: creates a D3D11 1D/2D/3D texture resource from TexMetadata and an Image array
// name: DirectX::CreateTexture  // src: FO4_PDB (?CreateTexture@DirectX@@YAJPEAUID3D11Device@@PEBUImage@1@_KAEBUTexMetadata@1@PEAPEAUID3D11Resource@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.9, gap 6.1)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_1410299f0_ppResource: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410299f0_ppResource;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSGraphics_CalcSubresourceIndex(const void* metadata, unsigned long long mip, unsigned long long item, unsigned long long slice);  // 141020650

namespace {

struct Image {
    size_t width;
    size_t height;
    uint32_t format;
    uint32_t pad14;
    size_t rowPitch;
    size_t slicePitch;
    uint8_t* pixels;
};

struct TexMetadata {
    size_t width;
    size_t height;
    size_t depth;
    size_t arraySize;
    size_t mipLevels;
    uint32_t miscFlags;
    uint32_t format;
    uint32_t dimension;
};

struct SubresourceData {
    const void* pSysMem;
    uint32_t SysMemPitch;
    uint32_t SysMemSlicePitch;

    static void* operator new[](size_t bytes) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, false);
    }
    static void operator delete[](void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

struct ScopedSubresourceArray {
    SubresourceData* p;
    ScopedSubresourceArray(SubresourceData* ptr) noexcept : p(ptr) {}
    ~ScopedSubresourceArray() noexcept {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct Desc1D {
    uint32_t Width;
    uint32_t MipLevels;
    uint32_t ArraySize;
    uint32_t Format;
    uint32_t Usage;
    uint32_t BindFlags;
    uint32_t CPUAccessFlags;
    uint32_t MiscFlags;
};

struct Desc2D {
    uint32_t Width;
    uint32_t Height;
    uint32_t MipLevels;
    uint32_t ArraySize;
    uint32_t Format;
    uint32_t SampleCount;
    uint32_t SampleQuality;
    uint32_t Usage;
    uint32_t BindFlags;
    uint32_t CPUAccessFlags;
    uint32_t MiscFlags;
};

struct Desc3D {
    uint32_t Width;
    uint32_t Height;
    uint32_t Depth;
    uint32_t MipLevels;
    uint32_t Format;
    uint32_t Usage;
    uint32_t BindFlags;
    uint32_t CPUAccessFlags;
    uint32_t MiscFlags;
};

}  // namespace

extern "C" uint32_t sub_1410299f0(
    void* d3dDevice,
    const Image* images,
    size_t nimages,
    const TexMetadata* metadata,
    Opaque_1410299f0_ppResource* ppResource) {
    // 0x80070057 = E_INVALIDARG
    if (!d3dDevice || !images || !nimages || !ppResource)
        return 0x80070057u;

    size_t mipLevels = metadata->mipLevels;
    if (!mipLevels)
        return 0x80070057u;

    size_t arraySize = metadata->arraySize;
    if (!arraySize)
        return 0x80070057u;

    if (metadata->width > 0xFFFFFFFFull || metadata->height > 0xFFFFFFFFull ||
        mipLevels > 0xFFFFFFFFull || arraySize > 0xFFFFFFFFull)
        return 0x80070057u;

    ScopedSubresourceArray initData(new SubresourceData[mipLevels * arraySize]);
    // 0x8007000E = E_OUTOFMEMORY
    if (!initData.p)
        return 0x8007000Eu;

    if (metadata->dimension == 4) {
        size_t depth = metadata->depth;
        if (!depth || depth > 0xFFFFFFFFull)
            return 0x80070057u;
        if (metadata->arraySize > 1)
            return 0x80070032u;

        for (size_t level = 0; level < metadata->mipLevels; ++level) {
            size_t index = BSGraphics_CalcSubresourceIndex(metadata, level, 0, 0);
            if (index >= nimages)
                return 0x80004005u;

            const Image& img = images[index];
            if (img.format != metadata->format)
                return 0x80004005u;
            if (!img.pixels)
                return 0x80004003u;

            // expected start of the next depth slice, must match the following image's pixels
            uint8_t* expectedPixels = img.pixels + img.slicePitch;  // src: GUESS (medium)
            for (size_t slice = 1; slice < depth; ++slice) {
                size_t sindex = BSGraphics_CalcSubresourceIndex(metadata, level, 0, slice);
                if (sindex >= nimages)
                    return 0x80004005u;

                const Image& simg = images[sindex];
                if (!simg.pixels)
                    return 0x80004003u;
                if (simg.pixels != expectedPixels ||
                    simg.format != metadata->format ||
                    simg.rowPitch != img.rowPitch ||
                    simg.slicePitch != img.slicePitch)
                    return 0x80004005u;

                expectedPixels = simg.pixels + img.slicePitch;
            }

            initData.p[level].pSysMem = img.pixels;
            initData.p[level].SysMemPitch = img.rowPitch;
            initData.p[level].SysMemSlicePitch = img.slicePitch;

            if (depth > 1)
                depth >>= 1;
        }
    } else {
        size_t idx = 0;
        for (size_t item = 0; item < metadata->arraySize; ++item) {
            for (size_t level = 0; level < metadata->mipLevels; ++level) {
                size_t index = BSGraphics_CalcSubresourceIndex(metadata, level, item, 0);
                if (index >= nimages)
                    return 0x80004005u;

                const Image& img = images[index];
                if (img.format != metadata->format)
                    return 0x80004005u;
                if (!img.pixels)
                    return 0x80004003u;

                initData.p[idx].pSysMem = img.pixels;
                initData.p[idx].SysMemPitch = img.rowPitch;
                initData.p[idx].SysMemSlicePitch = img.slicePitch;
                ++idx;
            }
        }
    }

    // 0x80004005 = E_FAIL, default when the dimension is unsupported
    uint32_t hr = 0x80004005u;
    switch (metadata->dimension) {
    case 2: {
        Desc1D desc;
        desc.Width = metadata->width;
        desc.MipLevels = metadata->mipLevels;
        desc.ArraySize = metadata->arraySize;
        desc.Format = metadata->format;
        desc.Usage = 0;
        desc.BindFlags = 8;
        desc.CPUAccessFlags = 0;
        desc.MiscFlags = 0;
        // ID3D11Device::CreateTexture1D (vtable slot 0x20)
        hr = (*(uint32_t (**)(void*, const Desc1D*, const SubresourceData*, void**))(*(char**)d3dDevice + 0x20))(
            d3dDevice, &desc, initData.p, (void**)ppResource);
        break;
    }
    case 3: {
        Desc2D desc;
        desc.Width = metadata->width;
        desc.Height = metadata->height;
        desc.MipLevels = metadata->mipLevels;
        desc.ArraySize = metadata->arraySize;
        desc.Format = metadata->format;
        desc.SampleCount = 1;
        desc.SampleQuality = 0;
        desc.Usage = 0;
        desc.BindFlags = 8;
        desc.CPUAccessFlags = 0;
        desc.MiscFlags = metadata->miscFlags & 4;
        // ID3D11Device::CreateTexture2D (vtable slot 0x28)
        hr = (*(uint32_t (**)(void*, const Desc2D*, const SubresourceData*, void**))(*(char**)d3dDevice + 0x28))(
            d3dDevice, &desc, initData.p, (void**)ppResource);
        break;
    }
    case 4: {
        Desc3D desc;
        desc.Width = metadata->width;
        desc.Height = metadata->height;
        desc.Depth = metadata->depth;
        desc.MipLevels = metadata->mipLevels;
        desc.Format = metadata->format;
        desc.Usage = 0;
        desc.BindFlags = 8;
        desc.CPUAccessFlags = 0;
        desc.MiscFlags = 0;
        // ID3D11Device::CreateTexture3D (vtable slot 0x30)
        hr = (*(uint32_t (**)(void*, const Desc3D*, const SubresourceData*, void**))(*(char**)d3dDevice + 0x30))(
            d3dDevice, &desc, initData.p, (void**)ppResource);
        break;
    }
    }

    return hr;
}
