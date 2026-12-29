// name: DirectX::_EncodeImage  // src: FO4_PDB (order: between 141027540 and 141027dd0; bytes alike, no other candidate close, callees or strings agree; FO4 size 869, here 920)
// sub_141027690: encodes an image into an IWICBitmapFrameEncode, converting pixel formats via IWICFormatConverter if needed
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool DirectX_DXGIToWIC(int fmt, void* guid);  // 1410208c0
extern "C" long long sub_141020970(void* a1);
extern "C" void* DirectX_GetWIC(void);  // 141020aa0

extern "C" double DAT_141a76588;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct GUID16 {
    uint64_t lo;
    uint64_t hi;
};

struct ImageDesc {
    uint64_t width;
    uint64_t height;
    uint32_t format;
    uint32_t pad14;
    uint64_t rowPitch;
    uint64_t slicePitch;
    uint8_t* pixels;
};

struct IUnknownLike {
    void** vtbl;
};

struct ComPtr {
    IUnknownLike* p;
    __forceinline ComPtr() : p(nullptr) {}
    __forceinline ~ComPtr() {
        if (p) {
            (*(void(__fastcall**)(void*))(p->vtbl + 2))(p);
        }
    }
    __forceinline void Reset() {
        if (p) {
            (*(void(__fastcall**)(void*))(p->vtbl + 2))(p);
            p = nullptr;
        }
    }
};

struct ScrapBuf {
    void* p;
    __forceinline ScrapBuf(void* ptr) : p(ptr) {}
    __forceinline ~ScrapBuf() {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_141027690(const ImageDesc* img, unsigned int flags, IUnknownLike* frame, void* props) {
    if (!frame)
        return 0x80070057;
    if (!img->pixels)
        return 0x80004003;

    GUID16 pfGuid;
    if (!DirectX_DXGIToWIC(img->format, &pfGuid))
        return 0x80070032;

    int hr = (*(int(__fastcall**)(void*, void*))(frame->vtbl + 3))(frame, props);
    if (hr < 0)
        return hr;

    if (img->width > 0xFFFFFFFFULL || img->height > 0xFFFFFFFFULL)
        return 0x80070057;

    hr = (*(int(__fastcall**)(void*, unsigned int, unsigned int))(frame->vtbl + 4))(
        frame, img->width, img->height);
    if (hr < 0)
        return hr;

    double dpi = kDouble_72;
    hr = (*(int(__fastcall**)(void*, double, double))(frame->vtbl + 5))(frame, dpi, dpi);
    if (hr < 0)
        return hr;

    GUID16 targetGuid = pfGuid;
    hr = (*(int(__fastcall**)(void*, GUID16*))(frame->vtbl + 6))(frame, &targetGuid);
    if (hr < 0)
        return hr;

    int zero = 0;
    if (targetGuid.lo == pfGuid.lo && targetGuid.hi == pfGuid.hi) {
        hr = (*(int(__fastcall**)(void*, unsigned int, unsigned int, unsigned int, void*))(frame->vtbl + 10))(
            frame,
            img->height,
            img->rowPitch,
            img->slicePitch,
            img->pixels);
        if (hr < 0)
            return hr;
    } else {
        IUnknownLike* factory = (IUnknownLike*)DirectX_GetWIC();
        if (!factory)
            return 0x80004002;

        ComPtr bitmap;
        hr = (*(int(__fastcall**)(void*, unsigned int, unsigned int, GUID16*, unsigned int, unsigned int, void*, IUnknownLike**))(factory->vtbl + 20))(
            factory,
            img->width,
            img->height,
            &pfGuid,
            img->rowPitch,
            img->slicePitch,
            img->pixels,
            &bitmap.p);
        if (hr < 0)
            return hr;

        ComPtr converter;
        hr = (*(int(__fastcall**)(void*, IUnknownLike**))(factory->vtbl + 10))(factory, &converter.p);
        if (hr < 0) {
            converter.Reset();
            return hr;
        }

        unsigned int dither = 0;
        unsigned int masked = flags & 0xF0000;
        if (masked == 0x10000) {
            dither = 1;
        } else {
            dither = (masked == 0x20000) ? 8 : 0;
        }

        hr = (*(int(__fastcall**)(void*, void*, GUID16*, unsigned int, void*, double, unsigned int))(converter.p->vtbl + 8))(
            converter.p,
            bitmap.p,
            &targetGuid,
            dither,
            nullptr,
            0.0,
            0);
        if (hr < 0) {
            converter.Reset();
            return hr;
        }

        __int64 bpp = sub_141020970(&targetGuid);
        if (!bpp) {
            converter.Reset();
            return 0x80004005;
        }

        uint64_t stride = (img->width * (uint64_t)bpp + 7) >> 3;
        uint64_t slice = stride * img->height;

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* temp = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, slice, 0, false);
        ScrapBuf buf(temp);
        if (!temp) {
            converter.Reset();
            return 0x8007000E;
        }

        hr = (*(int(__fastcall**)(void*, void*, unsigned int, unsigned int, void*))(converter.p->vtbl + 7))(
            converter.p,
            nullptr,
            stride,
            slice,
            temp);
        if (hr < 0) {
            converter.Reset();
            return hr;
        }

        hr = (*(int(__fastcall**)(void*, unsigned int, unsigned int, unsigned int, void*))(frame->vtbl + 10))(
            frame,
            img->height,
            stride,
            slice,
            temp);
        if (hr < 0) {
            converter.Reset();
            return hr;
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(temp, false);
        buf.p = nullptr;

        converter.Reset();
    }

    int commitResult = (*(int(__fastcall**)(void*))(frame->vtbl + 12))(frame);
    if (commitResult < 0)
        zero = commitResult;
    return zero;
}
