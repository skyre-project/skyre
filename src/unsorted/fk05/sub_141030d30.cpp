// name: DirectX::ConvertUsingWIC  // src: GUESS (confidence: high) (WIC factory CreateFormatConverter, CanConvert, Initialize, CopyPixels calls; DirectX::Convert caller)
// sub_141030d30: WIC format converter fallback path for scanline image conversion
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141030d30_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141030d30_a1 {
    void* width;                        // 00  src: GUESS (medium)
    unsigned long long height;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int rowPitch;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned int slicePitch;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    unsigned long long pixels;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141030d30_a1) == 0x30, "Struct_141030d30_a1 layout");
}

namespace {
// Struct_141030d30_img: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141030d30_img {
    unsigned char _pad_0[0x18];
    unsigned int rowPitch;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int slicePitch;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* sPtr;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141030d30_img) == 0x30, "Struct_141030d30_img layout");
}

// Opaque_141030d30_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141030d30_a2;

namespace {
// Struct_141030d30_a5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141030d30_a5 {
    unsigned char _pad_0[0x10];
    int format;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long rowPitch;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* dPtr;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141030d30_a5) == 0x30, "Struct_141030d30_a5 layout");
}

extern "C" void* DirectX_GetWIC(void);  // 141020aa0
extern "C" unsigned int DirectX_ScratchImage_Initialize2D(char* a1, int kind, void* a3, void* a4, void* a5, unsigned long long size);  // 141020e20
extern "C" void DirectX_ScratchImage_Release(long long* p);  // 141021860
extern "C" void* DirectX_ScratchImage_GetImage(void* self, unsigned long long mip, unsigned long long item, unsigned long long slice);  // 141021930
extern "C" bool DirectX_StoreScanline(void* dst, unsigned long long dstSize, int fmt, const void* src, unsigned long long count);  // 14102e270
extern "C" void DirectX_ConvertScanline(float (*px)[4], long long count, int fmtDst, int fmtSrc, unsigned flags);  // 141030120

extern "C" char DAT_141a75928[];

namespace {

struct ComPtr {
    void* p;
    __forceinline ComPtr() : p(nullptr) {}
    __forceinline ~ComPtr() {
        if (p) {
            (*(void(__fastcall**)(void*))(*(char**)p + 0x10))(p);
        }
    }
    __forceinline void Reset() {
        if (p) {
            (*(void(__fastcall**)(void*))(*(char**)p + 0x10))(p);
            p = nullptr;
        }
    }
};

struct ScratchImg {
    long long q[11];
    __forceinline ScratchImg() {
        q[0] = 0;
        q[1] = 0;
        q[9] = 0;
        q[10] = 0;
    }
    __forceinline ~ScratchImg() {
        DirectX_ScratchImage_Release(q);
    }
};

}  // namespace

extern "C" int __fastcall sub_141030d30(Struct_141030d30_a1* imageDesc /* src: GUESS (low) */, Opaque_141030d30_a2* sourceFormat /* src: GUESS (low) */, unsigned int fmtSrc /* src: GUESS (medium) */, float threshold /* src: GUESS (low) */, Struct_141030d30_a5* destination /* src: GUESS (low) */) {
    void* fac = DirectX_GetWIC();
    if (!fac)
        return 0x80004002;

    ComPtr conv;
    int hr = (*(int(__fastcall**)(void*, void**))(*(char**)fac + 0x50))(fac, &conv.p);
    if (hr >= 0) {
        int canConvert = 0;
        hr = (*(int(__fastcall**)(void*, void*, void*, int*))(*(char**)conv.p + 0x48))(
            conv.p, sourceFormat, Table_DirectX_ConvertUsingWIC_30ff0, &canConvert);
        if (hr >= 0 && canConvert) {
            ScratchImg temp;
            unsigned int dither = 1;
            hr = DirectX_ScratchImage_Initialize2D(
                (char*)temp.q,
                2,
                imageDesc->width,
                (void*)imageDesc->height,
                (void*)1,
                1ULL);
            if (hr >= 0) {
                Struct_141030d30_img* img = (Struct_141030d30_img*)DirectX_ScratchImage_GetImage(temp.q, 0, 0, 0);
                if (img) {
                    ComPtr bmp;
                    hr = (*(int(__fastcall**)(void*, unsigned int, unsigned int, void*, unsigned int, unsigned int, unsigned long long, void**))(*(char**)fac + 0xa0))(
                        fac,
                        *(unsigned int*)&imageDesc->width,
                        *(unsigned int*)&imageDesc->height,
                        sourceFormat,
                        imageDesc->rowPitch,
                        imageDesc->slicePitch,
                        imageDesc->pixels,
                        &bmp.p);
                    if (hr >= 0) {
                        if ((fmtSrc & 0xF0000) != 0x10000) {
                            dither = 8;
                            if ((fmtSrc & 0xF0000) != 0x20000)
                                dither = 0;
                        }
                        hr = (*(int(__fastcall**)(void*, void*, void*, unsigned int, void*, double, int))(*(char**)conv.p + 0x40))(
                            conv.p,
                            bmp.p,
                            Table_DirectX_ConvertUsingWIC_30ff0,
                            dither,
                            nullptr,
                            threshold,
                            0);
                        if (hr >= 0) {
                            hr = (*(int(__fastcall**)(void*, void*, unsigned int, unsigned int, void*))(*(char**)conv.p + 0x38))(
                                conv.p,
                                nullptr,
                                img->rowPitch,
                                img->slicePitch,
                                img->sPtr);
                            if (hr >= 0) {
                                char* sPtr = (char*)img->sPtr;
                                char* dPtr = (char*)destination->dPtr;
                                if (sPtr && dPtr) {
                                    u64 y = 0;
                                    if (imageDesc->height > 0) {
                                        for (;;) {
                                            DirectX_ConvertScanline(
                                                (float(*)[4])sPtr,
                                                (long long)imageDesc->width,
                                                destination->format,
                                                2,
                                                fmtSrc);
                                            if (!DirectX_StoreScanline(
                                                    dPtr,
                                                    destination->rowPitch,
                                                    destination->format,
                                                    sPtr,
                                                    (unsigned long long)imageDesc->width)) {
                                                hr = 0x80004005;
                                                break;
                                            }
                                            sPtr += *(unsigned long long*)&img->rowPitch;
                                            dPtr += destination->rowPitch;
                                            if (++y >= imageDesc->height) {
                                                hr = 0;
                                                break;
                                            }
                                        }
                                    } else {
                                        hr = 0;
                                    }
                                } else {
                                    hr = 0x80004003;
                                }
                            }
                        }
                    }
                    bmp.Reset();
                } else {
                    hr = 0x80004003;
                }
            }
        } else {
            hr = 0x8000FFFF;
        }
    }
    return hr;
}
