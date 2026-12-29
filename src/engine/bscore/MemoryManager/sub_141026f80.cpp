// name: DecodeMultiframe  // src: GUESS (confidence: high) (WIC decoder frame loop with convert/scale into ScratchImage, matching DirectXTex's DecodeMultiframe)
// sub_141026f80: DirectXTex WIC multiframe decode and convert/scale into ScratchImage
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141026f80_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141026f80_c {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141026f80_c) == 0x8, "Struct_141026f80_c layout");
}

// Opaque_141026430_resultSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141026430_resultSlot;

extern "C" void* DirectX_GetWIC(void);  // 141020aa0
extern "C" unsigned int DirectX_ScratchImage_Initialize2D(void* a1, int kind, void* a3, void* a4, void* a5, unsigned long long size);  // 141020e20
extern "C" bool DirectX_DXGIToWIC(int format, void* output);  // 1410208c0
extern "C" void* DirectX_ScratchImage_GetImage(const void* self, unsigned long long mip, unsigned long long item, unsigned long long slice);  // 141021930
extern "C" int DirectX_GetWICDither(unsigned int a1);  // 141027dd0
extern "C" unsigned int DirectX_GetWICInterp(unsigned int a1);  // 141027e00

namespace {

struct Guid16 {
    uint64_t lo;
    uint64_t hi;
};

struct TexMetadata {
    uint64_t width;
    uint64_t height;
    uint64_t depth;
    uint64_t arraySize;
    uint64_t mipLevels;
    uint32_t miscFlags;
    int32_t format;
};

struct ImageSlice {
    uint64_t width;
    uint64_t height;
    int32_t format;
    uint32_t pad14;
    uint64_t rowPitch;
    uint64_t slicePitch;
    void* pixels;
};

struct ScopedWIC {
    void* p;
    __forceinline ScopedWIC() : p(nullptr) {}
    __forceinline ~ScopedWIC() {
        if (p) {
            (*(void (**)(void*))(*(char**)p + 0x10))(p);
            p = nullptr;
        }
    }
};

}  // namespace

extern "C" unsigned int sub_141026f80(unsigned int filter /* src: GUESS (low) */,
                                      const TexMetadata* metadata /* src: GUESS (high) */,
                                      void* decoder /* src: GUESS (medium) */,
                                      Opaque_141026430_resultSlot* scratch /* src: GUESS (medium) */) {
    if (!decoder)
        return 0x80004003u;

    int hresult = DirectX_ScratchImage_Initialize2D(  // src: GUESS (low)
        scratch,
        metadata->format,
        (void*)metadata->width,
        (void*)metadata->height,
        (void*)metadata->arraySize,
        1ull);
    if (hresult < 0)
        return hresult;

    void** wicFactory = (void**)DirectX_GetWIC();  // src: GUESS (high)
    if (!wicFactory)
        return 0x80004002u;

    Guid16 convertGUID;
    if (!DirectX_DXGIToWIC(metadata->format, &convertGUID))
        return 0x80004005u;

    size_t index = 0;  // src: GUESS (high) frame index
    if (metadata->arraySize > 0) {
        do {
            const ImageSlice* slice = (const ImageSlice*)DirectX_ScratchImage_GetImage(scratch, 0, index, 0);  // src: GUESS (medium)
            if (!slice)
                return 0x80004003u;

            ScopedWIC frame;
            hresult = (*(int (**)(void*, unsigned int, void**))(*(char**)decoder + 0x68))(
                decoder,
                index,
                &frame.p);
            if (hresult < 0)
                return hresult;

            Guid16 pixelFormatGUID;  // src: GUESS (medium) source pixel format
            hresult = (*(int (**)(void*, Guid16*))(*(char**)frame.p + 0x20))(frame.p, &pixelFormatGUID);
            if (hresult < 0)
                return hresult;

            unsigned int w, h;  // src: GUESS (high) frame size
            hresult = (*(int (**)(void*, unsigned int*, unsigned int*))(*(char**)frame.p + 0x18))(frame.p, &w, &h);
            if (hresult < 0)
                return hresult;

            if (pixelFormatGUID.lo == convertGUID.lo && pixelFormatGUID.hi == convertGUID.hi) {
                if ((uint64_t)w == metadata->width && (uint64_t)h == metadata->height) {
                    hresult = (*(int (**)(void*, void*, unsigned int, unsigned int, void*))(*(char**)frame.p + 0x38))(
                        frame.p,
                        nullptr,
                        slice->rowPitch,
                        slice->slicePitch,
                        slice->pixels);
                    if (hresult < 0)
                        return hresult;
                } else {
                    ScopedWIC scaler;
                    hresult = (*(int (**)(void*, void**))((char*)*wicFactory + 0x58))(wicFactory, &scaler.p);
                    if (hresult < 0)
                        return hresult;

                    void* s = scaler.p;
                    char* vtbl = *(char**)s;
                    int interp = DirectX_GetWICInterp(filter);
                    hresult = (*(int (**)(void*, void*, unsigned int, unsigned int, int))(vtbl + 0x40))(
                        s,
                        frame.p,
                        metadata->width,
                        metadata->height,
                        interp);
                    if (hresult < 0)
                        return hresult;

                    hresult = (*(int (**)(void*, void*, unsigned int, unsigned int, void*))(*(char**)scaler.p + 0x38))(
                        scaler.p,
                        nullptr,
                        slice->rowPitch,
                        slice->slicePitch,
                        slice->pixels);
                    if (hresult < 0)
                        return hresult;
                }
            } else {
                ScopedWIC fc;
                hresult = (*(int (**)(void*, void**))((char*)*wicFactory + 0x50))(wicFactory, &fc.p);
                if (hresult < 0)
                    return hresult;

                Struct_141026f80_c* c = (Struct_141026f80_c*)fc.p;
                char* vtbl = (char*)c->unk00;
                int dither = DirectX_GetWICDither(filter);
                hresult = (*(int (**)(void*, void*, Guid16*, int, void*, double, int))(vtbl + 0x40))(
                    c,
                    frame.p,
                    &pixelFormatGUID,
                    dither,
                    nullptr,
                    0.0,
                    0);
                if (hresult < 0)
                    return hresult;

                if ((uint64_t)w == metadata->width && (uint64_t)h == metadata->height) {
                    hresult = (*(int (**)(void*, void*, unsigned int, unsigned int, void*))(*(char**)fc.p + 0x38))(
                        fc.p,
                        nullptr,
                        slice->rowPitch,
                        slice->slicePitch,
                        slice->pixels);
                    if (hresult < 0)
                        return hresult;
                } else {
                    ScopedWIC scaler;
                    hresult = (*(int (**)(void*, void**))((char*)*wicFactory + 0x58))(wicFactory, &scaler.p);
                    if (hresult < 0)
                        return hresult;

                    void* s = scaler.p;
                    char* svtbl = *(char**)s;
                    int interp = DirectX_GetWICInterp(filter);
                    hresult = (*(int (**)(void*, void*, unsigned int, unsigned int, int))(svtbl + 0x40))(
                        s,
                        fc.p,
                        metadata->width,
                        metadata->height,
                        interp);
                    if (hresult < 0)
                        return hresult;

                    hresult = (*(int (**)(void*, void*, unsigned int, unsigned int, void*))(*(char**)scaler.p + 0x38))(
                        scaler.p,
                        nullptr,
                        slice->rowPitch,
                        slice->slicePitch,
                        slice->pixels);
                    if (hresult < 0)
                        return hresult;
                }
            }

            ++index;
        } while (index < metadata->arraySize);
    }

    return 0;
}
