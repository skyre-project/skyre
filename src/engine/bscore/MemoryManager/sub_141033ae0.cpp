// name: ScratchImage::InitializeArrayFromImages  // src: GUESS (confidence: medium) (HRESULT E_INVALIDARG/E_POINTER returns, per-image row-pitch copy loop, builds an image array from fo)
// sub_141033ae0: initializes image container and copies slice buffers
#include "types/Struct_141020fb0.h"
#include <stddef.h>
#include <stdint.h>
struct MemoryManager;

namespace {
// Struct_141033ae0_img: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141033ae0_img {
    unsigned char _pad_0[0x18];
    unsigned long long rowPitch;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* pixels;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141033ae0_img) == 0x30, "Struct_141033ae0_img layout");
}

extern "C" int DirectX_ScratchImage_Initialize3D(void* self, int a2, const void* a3, void* a4, void* a5, long long a6);  // 141020fb0
extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);  // 141021860
extern "C" void* DirectX_ScratchImage_GetImage(const void* self, unsigned long long mip, unsigned long long item, unsigned long long slice);  // 141021930
extern "C" int crt_memcpy_s_33d30(void* to, unsigned long long room, const void* from, unsigned long long size);  // 141033d30

namespace {
struct ImageEntry {
    size_t width;
    size_t height;
    int format;
    int pad;
    size_t rowPitch;
    size_t slicePitch;
    uint8_t* pixels;
};
}  // namespace

extern "C" int sub_141033ae0(const ImageEntry* entries /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */, long long flags /* src: GUESS (low) */, Struct_141020fb0* outObj /* src: GUESS (medium) */) {
    if (!entries || !count)
        return 0x80070057;

    size_t height = entries->height;  // src: GUESS (medium)
    int hr = DirectX_ScratchImage_Initialize3D(outObj, entries->format, (void*)entries->width, (void*)height, (void*)count, flags);  // src: GUESS (low)
    if (hr < 0)
        return hr;

    for (size_t i = 0; i < count; ++i) {  // src: GUESS (high)
        Struct_141033ae0_img* img = (Struct_141033ae0_img*)DirectX_ScratchImage_GetImage(outObj, 0, 0, i);  // src: GUESS (medium)
        if (!img) {
            DirectX_ScratchImage_Release((MemoryManager*)outObj);  // ScratchImage::Release on failure
            return 0x80004003;
        }
        // img+0x28 holds the destination pixel pointer
        uint8_t* dst = (uint8_t*)img->pixels;  // src: GUESS (medium)
        if (!dst) {
            DirectX_ScratchImage_Release((MemoryManager*)outObj);  // ScratchImage::Release on failure
            return 0x80004003;
        }

        const uint8_t* src = entries[i].pixels;  // src: GUESS (medium)
        size_t srcRowPitch = entries[i].rowPitch;  // src: GUESS (medium)
        for (size_t y = 0; y < height; ++y) {  // src: GUESS (high)
            // img+0x18 holds the destination row pitch
            size_t dstRowPitch = img->rowPitch;  // src: GUESS (medium)
            size_t copyBytes = srcRowPitch < dstRowPitch ? srcRowPitch : dstRowPitch;  // src: GUESS (medium)
            crt_memcpy_s_33d30(dst, dstRowPitch, src, copyBytes);  // memcpy_s row copy
            src += srcRowPitch;
            dst += (size_t)img->rowPitch;
        }
    }

    return 0;
}
