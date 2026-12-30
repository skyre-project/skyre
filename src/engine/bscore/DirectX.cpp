// DirectX: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DirectX.h
#include "types/DirectX.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include <stddef.h>
#include <intrin.h>
#include "types/Struct_141022740.h"
#include <string.h>
#include "types/Struct_141027c10.h"
#include "types/Struct_141028970.h"
#include "types/Struct_14102bc90.h"
#include "types/Struct_141020b60.h"
#include "types/Struct_14102fc40.h"
#include <stdlib.h>
#include "types/Struct_141020fb0.h"
#include <stdarg.h>
#include "global_names.h"  // global names
namespace {
// Struct_1410219c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410219c0_self {
    unsigned char _pad_0[0x2C];
    int format;                          // 2C  src: GUESS (medium)
    int dimension;                          // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410219c0_self) == 0x34, "Struct_1410219c0_self layout");
}
extern "C" void DirectX_ComputePitch(int format, unsigned long long width, unsigned long long height, void* rowBytes, void* totalBytes, unsigned int flags);  // 1410203a0
namespace {
// Struct_141021b90_desc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141021b90_desc {
    unsigned char _pad_0[0x2C];
    int format;                          // 2C  src: GUESS (medium)
    int dimension;                          // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141021b90_desc) == 0x34, "Struct_141021b90_desc layout");
}
namespace {
// Struct_141021b90_rec: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141021b90_rec {
    unsigned char _pad_0[0x8];
    unsigned long long rowPitch;           // 08  src: GUESS (medium)
    long long slicePitch;                    // 10  src: GUESS (medium)
    unsigned long long pixels;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
};
static_assert(sizeof(Struct_141021b90_rec) == 0x30, "Struct_141021b90_rec layout");
}
// Opaque_141021ea0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141021ea0_target;
extern "C" long long DirectX_DecodeDDSHeader(void* ddsHeader, unsigned long long bufferSize, char options, void* result, void* conversionFlags);  // 141023a00
struct MemoryManager;
namespace {
// Struct_141022030_outResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141022030_outResult {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    long long resultFourth;                    // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141022030_outResult) == 0x38, "Struct_141022030_outResult layout");
}
extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);  // 141021860
extern "C" int DirectX_ScratchImage_Initialize(void* p, void* v);  // 141020b60
extern "C" int DirectX_CopyImage(void* p, unsigned long long n, void* v, int a, int flags, void* x, long long* image);  // 1410233e0
extern "C" int DirectX_EncodeDDSHeader(const void* meta, unsigned int flags, void* buf, unsigned long long bufSize, void* outSize);  // 141022d10
namespace {
// Struct_141022d10_pDestination: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141022d10_pDestination {
    unsigned char _pad_0[0x4];
    unsigned char headerSize[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char headerFlags[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char height[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char width[0x4];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pitchOrLinearSize[0x4];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char depth[0x4];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char mipCount[0x30];          // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pixelFormat[0x20];          // 4C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char caps[0x4];           // 6C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondCaps[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char dxgiFormat[0x4];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char resourceDimension[0x4];           // 84  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char miscFlags[0x4];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char arraySize[0x4];           // 8C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondMiscFlags[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141022d10_pDestination) == 0x98, "Struct_141022d10_pDestination layout");
}
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {
struct DDS_PIXELFORMAT {
    uint32_t size;
    uint32_t flags;
    uint32_t fourCC;
    uint32_t RGBBitCount;
    uint32_t RBitMask;
    uint32_t GBitMask;
    uint32_t BBitMask;
    uint32_t ABitMask;
};

struct TexMetadata {
    size_t width;
    size_t height;
    size_t depth;
    size_t arraySize;
    size_t mipLevels;
    uint32_t miscFlags;
    int format;
    uint32_t dimension;
};
}
extern "C" const DDS_PIXELFORMAT DAT_141a75d48;
extern "C" const DDS_PIXELFORMAT DAT_141a75d88;
extern "C" const DDS_PIXELFORMAT DAT_141a75dc8;
extern "C" const DDS_PIXELFORMAT DAT_141a75de8;
extern "C" const DDS_PIXELFORMAT DAT_141a75e08;
extern "C" const DDS_PIXELFORMAT DAT_141a75e28;
extern "C" const DDS_PIXELFORMAT DAT_141a75e48;
extern "C" const DDS_PIXELFORMAT DAT_141a75e68;
extern "C" const DDS_PIXELFORMAT DAT_141a75e88;
extern "C" const DDS_PIXELFORMAT DAT_141a75ea8;
extern "C" const DDS_PIXELFORMAT DAT_141a75ec8;
extern "C" const DDS_PIXELFORMAT DAT_141a75ee8;
extern "C" const DDS_PIXELFORMAT DAT_141a75f28;
extern "C" const DDS_PIXELFORMAT DAT_141a75f48;
extern "C" const DDS_PIXELFORMAT DAT_141a75f68;
extern "C" const DDS_PIXELFORMAT DAT_141a75fc8;
extern "C" const DDS_PIXELFORMAT DAT_141a75fe8;
extern "C" const DDS_PIXELFORMAT DAT_141a76008;
extern "C" const DDS_PIXELFORMAT DAT_141a76028;
extern "C" const DDS_PIXELFORMAT DAT_141a76048;
namespace {
__forceinline void CopyPixelFormat(void* dst /* src: GUESS (medium) */, const DDS_PIXELFORMAT& src /* src: GUESS (medium) */) {
    if (!dst) {
        *_errno() = 22;
        _invalid_parameter_noinfo();
    } else {
        *reinterpret_cast<DDS_PIXELFORMAT*>(dst) = src;
    }
}
}
// Opaque_141026e70_outCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141026e70_outCtx;
// sub_1410261a0: validates args, fetches singleton, chains vtable calls (+0x70/+0x80/+0x20/+0x68) into sub_141026e70, releases refs.
// Opaque_1410261a0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410261a0_buffer;
extern "C" void* DirectX_GetWIC();  // 141020aa0
extern "C" int DirectX_DecodeMetadata(unsigned int, void*, void*, void*, void*);  // 141026e70
// Opens a COM-style stream/handle via vtable chain, parses into out-block, copies to a4 on success.
// Return values are HRESULTs: 0x80070057 = E_INVALIDARG, 0x800700DF = file too large, 0x80004002 = E_NOINTERFACE.
struct MemoryManager_141026430;
// Opaque_141026430_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141026430_input;
// Opaque_141026430_resultSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141026430_resultSlot;
namespace {
// Struct_141026430_outBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141026430_outBlock {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long arraySize;           // 18  src: GUESS (low)
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_141026430_outBlock) == 0x38, "Struct_141026430_outBlock layout");
}
extern "C" unsigned int DecodeMultiframe(unsigned int a3, const void* blk, void* obj, void* scratch);  // 141026f80
extern "C" int sub_141027380(int flags, void* blk, void* guid, void* target, void* a5);
// Opaque_141026a80_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141026a80_data;
// Opaque_141026a80_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141026a80_request;
namespace {
// Struct_141026a80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141026a80_self {
    unsigned char _pad_0[0x28];
    void* pixels;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141026a80_self) == 0x30, "Struct_141026a80_self layout");
}
extern "C" int DirectX_EncodeSingleFrame(void* a, int b, void* c, void* d);  // 141027c10
// 141027c10
namespace {
struct RefGuard {
    void* obj;  // src: GUESS (medium) COM-style object held until scope exit
    ~RefGuard() {
        if (obj) (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
    }
};
}
extern "C" long DirectX_EncodeMultiframe(void* a1, unsigned long long, int a3, void* a4, void* a5);  // 141027a30
// sub_141027e30: validates flags/state, runs init chain via sub_141020e20/21930/28500, returns HRESULT.
struct MemoryManager_141027e30;
// Opaque_141027e30_initCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141027e30_initCtx;
namespace {
// Struct_141027e30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141027e30_self {
    long long handleA;                    // 00  src: GUESS (low)
    long long handleB;                    // 08  src: GUESS (low)
    int state;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141027e30_self) == 0x18, "Struct_141027e30_self layout");
}
extern "C" unsigned int DirectX_ScratchImage_Initialize2D(void* p, int kind, void* r8, void* r9, void* s5, unsigned long long s6);  // 141020e20
extern "C" long long DirectX_ScratchImage_GetImage(long long* p, unsigned mip, unsigned item, unsigned slice);  // 141021930
extern "C" long CompressBC_SingleThread(const void* p, const void* h, unsigned int flags, float f, bool b);  // 141028500
extern "C" bool DirectX_IsTypeless_28460(int a);  // 141028460
namespace {
// Struct_141027f80_srcDesc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141027f80_srcDesc {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned long long rowD;           // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141027f80_srcDesc) == 0x38, "Struct_141027f80_srcDesc layout");
}
namespace {
// Struct_141027f80_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141027f80_container {
    long long imageCount;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x40];
    long long images;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_141027f80_container) == 0x50, "Struct_141027f80_container layout");
}
namespace {
// Struct_141027f80_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141027f80_dst {
    unsigned long long width;           // 00  src: GUESS (medium)
    unsigned long long height;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141027f80_dst) == 0x10, "Struct_141027f80_dst layout");
}
// 141028500
namespace {
struct ReqData {
    __m128i v0;
    __m128i v1;
    __m128i v2;
    uint64_t v3;
};
}
struct Opaque_141028190_handle;
// Opaque_141028190_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141028190_out;
extern "C" unsigned int DirectX_DefaultDecompress(int v);  // 141028d40
extern "C" long DecompressBCImage(const void* a, const void* b);  // 141028970
namespace {
// Struct_1410282a0_dstImages: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410282a0_dstImages {
    unsigned char _pad_0[0x8];
    unsigned char height[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410282a0_dstImages) == 0x10, "Struct_1410282a0_dstImages layout");
}
namespace {
// Struct_1410282a0_srcImages: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410282a0_srcImages {
    unsigned char _pad_0[0x10];
    unsigned int format;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410282a0_srcImages) == 0x14, "Struct_1410282a0_srcImages layout");
}
namespace {
// Struct_1410282a0_resultImage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410282a0_resultImage {
    long long imageCount;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x40];
    long long images;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1410282a0_resultImage) == 0x50, "Struct_1410282a0_resultImage layout");
}
namespace {
struct TexMetadata_1410282a0 {
    uint64_t width;
    uint64_t height;
    uint64_t depth;
    uint64_t arraySize;
    uint64_t mipLevels;
    uint32_t miscFlags;
    uint32_t format;
    uint32_t dimension;
};
}
// Opaque_1410291b0_mse: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410291b0_mse;
// Opaque_1410291b0_mseV: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410291b0_mseV;
extern "C" int DirectX_Decompress_28190(void* a1, int a2, void* a3);  // 141028190
extern "C" unsigned int DirectX_ComputeMSE(const void* a1, const void* a2, void* a3, void* a4);  // 141029470
namespace {

struct ScratchImage {
    long long m0;
    long long m1;
    long long pad[7];
    long long m9;
    long long m10;

    __forceinline ScratchImage() : m0(0), m1(0), m9(0), m10(0) {}
    __forceinline ~ScratchImage() { DirectX_ScratchImage_Release((MemoryManager*)&m0); }
};

__forceinline bool IsCompressed(int fmt) {
    if (fmt >= 0x46) {
        if (fmt <= 0x54)
            return true;
        if ((unsigned int)(fmt - 0x5E) <= 5)
            return true;
    }
    return false;
}

}
namespace {
struct TexDesc {
    uint64_t width;                     // +0x00
    uint64_t height;                    // +0x08
    uint64_t depth;                     // +0x10
    uint64_t arraySize;                 // +0x18
    uint64_t mipLevels;                 // +0x20
    uint32_t miscFlags;                 // +0x28
    int32_t format;                     // +0x2C
    uint32_t dimension;                 // +0x30
};
}
// Opaque_14102bc90_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14102bc90_ctx;
// Opaque_14102bc90_ctxPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14102bc90_ctxPtr;
extern "C" bool DirectX_DXGIToWIC(int id, void* out);  // 1410208c0
extern "C" int sub_1410312d0(const void* a1, void* v16, void* v17, int flags, float a4, void* v11);
extern "C" int DirectX_ConvertUsingWIC_30d30(char* a1, void* v16, unsigned fmtSrc, float a4, void* v11);  // 141030d30
extern "C" unsigned int DirectX_ConvertUsingWIC_30ff0(const void* srcImage, const void* pfGUID, unsigned int flags, float threshold, const void* dstImage);  // 141030ff0
extern "C" unsigned int DirectX_ConvertSurface(const void* a1, int a3, void* v11);  // 141030bb0
namespace {

struct Image {
    size_t width;
    size_t height;
    unsigned int format;
    unsigned int pad14;
    size_t rowPitch;
    size_t slicePitch;
    uint8_t* pixels;
};

struct TexMetadata_14102be80 {
    size_t width;
    size_t height;
    size_t depth;
    size_t arraySize;
    size_t mipLevels;
    unsigned int miscFlags;
    unsigned int format;
    unsigned int dimension;
};

struct ConvParams {
    uint64_t lo;
    uint64_t hi;
};

static __forceinline bool IsBlockedFormat(unsigned int fmt /* src: GUESS (medium) */) {  // src: GUESS (medium)
    return (int)fmt >= 0x46 && ((int)fmt <= 0x54 || (fmt - 0x5Eu) <= 5u);
}

}
extern "C" char DAT_141a78f60[];
extern "C" int CompareFormats(void*, const void*, const void*);  // 1410307a0
extern "C" __declspec(dllimport) void* bsearch_s(const void* key, const void* base, size_t num, size_t size, int (*compar)(void*, const void*, const void*), void* context);
namespace {
// Struct_14102c1c0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14102c1c0_dst {
    unsigned char _pad_0[0x2];
    unsigned char unk02[0x6];  // 02  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14102c1c0_dst) == 0x8, "Struct_14102c1c0_dst layout");
}
extern "C" int crt_memcpy_s_31520(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 141031520
// Opaque_14102c820_pDestination: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14102c820_pDestination;
// Opaque_14102c820_pSource: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14102c820_pSource;
extern "C" float HalfToFloat(uint16_t Value);  // 140909100
extern "C" __m128 DirectX_PackedVector_XMLoadFloat3PK(unsigned int* packed);  // 141030840
extern "C" float DAT_141820e20;
extern "C" __m128i DAT_141829440;
extern "C" float DAT_1418350a8;
extern "C" __m128 DAT_141865b90;
extern "C" float DAT_141a24258;
extern "C" __m128 DAT_141a796e0;
extern "C" __m128 DAT_141a796f0;
extern "C" __m128 DAT_141a79700;
extern "C" __m128 DAT_141a79710;
extern "C" __m128 DAT_141a79720;
extern "C" __m128 DAT_141a79730;
extern "C" __m128 DAT_141a79740;
extern "C" __m128 DAT_141a79750;
extern "C" __m128 DAT_141a79760;
extern "C" __m128 DAT_141a79770;
extern "C" __m128 DAT_141a79780;
extern "C" __m128 DAT_141a79790;
extern "C" __m128 DAT_141a797a0;
extern "C" __m128 DAT_141a797b0;
extern "C" __m128 DAT_141a797c0;
extern "C" __m128 DAT_141a797d0;
extern "C" __m128 DAT_141a797e0;
extern "C" __m128 DAT_141a797f0;
extern "C" __m128 DAT_141a79800;
extern "C" __m128 DAT_141a79810;
extern "C" __m128 DAT_141a79820;
extern "C" __m128 DAT_141a79830;
extern "C" __m128 DAT_141a79840;
extern "C" float DAT_141a79960;
extern "C" __m128 DAT_141b545c0;
extern "C" __m128 DAT_141b546f0;
extern "C" __m128 DAT_141b547b0;
extern "C" __m128 DAT_141b547e0;
extern "C" __m128 DAT_141b54820;
extern "C" __m128 DAT_141b548a0;
extern "C" __m128 DAT_141b548f0;
extern "C" __m128 DAT_141b54980;
extern "C" __m128 DAT_141b549b0;
extern "C" __m128 DAT_141b549e0;
extern "C" __m128 DAT_141b549f0;
extern "C" __m128 DAT_141b54ab0;
extern "C" __m128 DAT_141b54b00;
extern "C" __m128 DAT_141b54b10;
extern "C" __m128 DAT_141b54b20;
extern "C" __m128 DAT_141b54b40;
extern "C" __m128 DAT_141b54ba0;
extern "C" __m128 DAT_141b54bd0;
extern "C" __m128 DAT_141b54be0;
extern "C" __m128 DAT_141b54c40;
extern "C" __m128 DAT_141b54d40;
extern "C" __m128 DAT_141b54d80;
extern "C" __m128 DAT_141b54da0;
extern "C" __m128 DAT_141b54dc0;
extern "C" __m128 DAT_141b54de0;
extern "C" __m128 DAT_141b54e50;
extern "C" float DAT_141b5bdc8;
extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_1420d1480;
extern "C" __m128 DAT_1420d1490;
// Opaque_14102fc40_session: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14102fc40_session;
namespace {
// Struct_14102fc40_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14102fc40_node {
    unsigned char _pad_0[0x18];
    long long rowPitch;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* pixels;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14102fc40_node) == 0x30, "Struct_14102fc40_node layout");
}
extern "C" bool DirectX_LoadScanline(void* dst /* src: GUESS (low) */, unsigned long long count /* src: GUESS (low) */, const void* out /* src: GUESS (low) */, unsigned long long stride /* src: GUESS (low) */, int flags /* src: GUESS (low) */);  // 14102c9d0
// Validates two descriptors, then iterates a1[1] elements calling sub_14102e270; returns HRESULT-style code.
namespace {
// Struct_14102fd70_dstDesc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14102fd70_dstDesc {
    long long width;                    // 00  src: GUESS (medium)
    long long elemCount;                    // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    long long rowPitch;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    long long pixels;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14102fd70_dstDesc) == 0x30, "Struct_14102fd70_dstDesc layout");
}
namespace {
// Struct_14102fd70_srcDesc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14102fd70_srcDesc {
    long long width;                    // 00  src: GUESS (medium)
    long long height;                    // 08  src: GUESS (medium)
    unsigned int format;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long stride;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* pixels;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14102fd70_srcDesc) == 0x30, "Struct_14102fd70_srcDesc layout");
}
extern "C" bool DirectX_StoreScanline(void*, unsigned long long, int, const void*, unsigned long long);  // 14102e270
// Opaque_14102fe40_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14102fe40_ctx;
namespace {
// Struct_14102fe40_descA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14102fe40_descA {
    long long width;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    long long rowPitch;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    long long pixels;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14102fe40_descA) == 0x30, "Struct_14102fe40_descA layout");
}
namespace {
// Struct_14102fe40_other: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14102fe40_other {
    long long width;                    // 00  src: GUESS (medium)
    long long height;                    // 08  src: GUESS (medium)
    int format;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long stride;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    long long pixels;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14102fe40_other) == 0x30, "Struct_14102fe40_other layout");
}
namespace {
// Struct_14102ff70_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14102ff70_result {
    long long imageCount;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x40];
    long long images;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14102ff70_result) == 0x50, "Struct_14102ff70_result layout");
}
// 14102e270
namespace {

struct ImageSlice {
    size_t width;
    size_t height;
    int format;
    int pad;
    size_t rowPitch;
    size_t slicePitch;
    uint8_t* pixels;
};

struct TexMetadataReq {
    size_t width;
    size_t height;
    size_t depth;
    size_t arraySize;
    size_t mipLevels;
    uint32_t miscFlags;
    int format;
    int dimension;
    uint64_t tail;
};

}
namespace {
// Struct_141030120_B: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141030120_B {
    unsigned char _pad_0[0x10];
    unsigned int bFlags;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141030120_B) == 0x14, "Struct_141030120_B layout");
}
namespace {
// Struct_141030120_A: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141030120_A {
    unsigned char _pad_0[0x10];
    unsigned int formatFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141030120_A) == 0x18, "Struct_141030120_A layout");
}
extern "C" bool DirectX_IsTypeless_307c0(int fmt);  // 1410307c0
extern "C" float DAT_141a78b60[];
extern "C" float DAT_141a78760[];
extern "C" float DAT_1420d14d0[4];
// range remap scale (2.0)
namespace {
int __cdecl FmtCmp(void*, const void* key, const void* elem) {
    int a = *(const int*)key;
    int b = *(const int*)elem;
    if (a == b) return 0;
    return a < b ? -1 : 1;
}

__forceinline float Lerp(const float* tab, float v) {
    unsigned long long u = v;
    unsigned idx = u;
    if (idx > 0xfe) idx = 0xfe;
    float t0 = tab[idx];
    float t1 = tab[idx + 1];
    return (t1 - t0) * (v - (float)idx) + t0;
}
}
namespace {
struct Image_1410315d0 {
    size_t width;
    size_t height;
    int format;
    size_t rowPitch;
    size_t slicePitch;
    uint8_t* pixels;
};

struct GUID16 {
    uint64_t lo;
    uint64_t hi;
};

struct TexMetadata_1410315d0 {
    size_t width;
    size_t height;
    size_t depth;
    size_t arraySize;
    size_t mipLevels;
    uint32_t miscFlags;
    int format;
    int dimension;
};
}
// 141021860
namespace {
struct ScratchImage_1410315d0 {
    size_t nimages;
    size_t size;
    TexMetadata_1410315d0 metadata;
    Image_1410315d0* image;
    uint8_t* memory;

    __forceinline ScratchImage_1410315d0()
        : nimages(0), size(0), image(nullptr), memory(nullptr) {
    }
    __forceinline ~ScratchImage_1410315d0() {
        DirectX_ScratchImage_Release((MemoryManager*)this);
    }
};
}
extern "C" bool DirectX_CalculateMipLevels2D(unsigned long long width, unsigned long long height, void* pLevels);  // 1410321a0
extern "C" int DirectX_ScratchImage_Initialize1D(void* self, int a2, const void* a3, void* a4, void* a5);  // 141020dc0
extern "C" int DirectX_GenerateMipMapsUsingWIC(const void* baseImage, int filter, unsigned long long levels, const void* wicpf, void* mipChain, unsigned long long item);  // 1410336c0
extern "C" int DirectX_ConvertToR32G32B32A32(const void* a1, void* a2);  // 14102fc40
extern "C" int DirectX_ConvertFromR32G32B32A32_2ff70(const void* images, unsigned long long nimages, const void* metadata, int format, void* result);  // 14102ff70
extern "C" const GUID16 xmmword_141A75928;
// Opaque_1410317f0_cImages: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410317f0_cImages;
// Opaque_1410317f0_img0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410317f0_img0;
extern "C" unsigned long long BSGraphics_CalcSubresourceIndex(const void* meta, unsigned long long mip, unsigned long long item, unsigned long long slice);  // 141020650
extern "C" char DAT_141a75928[];
namespace {

struct TexMetadata_1410317f0 {
    size_t width;
    size_t height;
    size_t depth;
    size_t arraySize;
    size_t mipLevels;
    uint32_t miscFlags;
    uint32_t format;
    uint32_t dimension;
};

struct ScratchImage_1410317f0 {
    size_t nimages;
    size_t size;
    TexMetadata_1410317f0 metadata;
    void* image;
    void* memory;

    __forceinline ScratchImage_1410317f0() : nimages(0), size(0), image(nullptr), memory(nullptr) {}
    __forceinline ~ScratchImage_1410317f0() { DirectX_ScratchImage_Release((MemoryManager*)this); }
};

}
namespace {
// Struct_141031b10_outArgs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141031b10_outArgs {
    long long mipLevels;                    // 00  src: GUESS (medium)
    void* mipChain;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141031b10_outArgs) == 0x10, "Struct_141031b10_outArgs layout");
}
namespace {
// Struct_141031b10_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141031b10_table {
    long long alignA;                    // 00  src: GUESS (low)
    long long alignB;                    // 08  src: GUESS (low)
    int format;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141031b10_table) == 0x18, "Struct_141031b10_table layout");
}
extern "C" char DirectX_CalculateMipLevels3D(unsigned long long, unsigned long long, unsigned long long, void*);  // 141032230
extern "C" int ScratchImage_InitializeArrayFromImages(const void* entries, unsigned long long count, long long a3, void* outObj);  // 141033ae0
extern "C" int DirectX_Generate3DMipsPointFilter(unsigned long long a2, unsigned long long a3, const void* a4);  // 1410332f0
extern "C" int DirectX_Generate3DMipsBoxFilter(unsigned long long depth, long long levels, long long* chain);  // 141032c00
extern "C" unsigned long long CalculateMipLevelCount3D(unsigned long long width, unsigned long long height, unsigned long long depth);  // 141032a40
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// 140cde250
namespace {

struct Image_1410332f0 {
    size_t width;
    size_t height;
    uint32_t format;
    uint32_t pad14;
    size_t rowPitch;
    size_t slicePitch;
    uint8_t* pixels;
};

struct ScratchImage_1410332f0 {
    uint64_t pad00;
    uint64_t pad08;
    size_t width;
    size_t height;
    uint64_t pad20[5];
    Image_1410332f0* images;
};

struct ScopedScanline {
    __m128* p;

    __forceinline explicit ScopedScanline(size_t size) {
        // lazily initialise the MemoryManager once before allocating
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        p = static_cast<__m128*>(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0x10u, true));
    }

    __forceinline ~ScopedScanline() {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, true);
        }
    }
};

}
namespace {
// Struct_1410351c0_pBC: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410351c0_pBC {
    unsigned short alphaEndpoints;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x4];
    unsigned short alphaIndicesHigh;               // 06  src: GUESS (medium)
    unsigned char colorBlock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410351c0_pBC) == 0x10, "Struct_1410351c0_pBC layout");
}
extern "C" void EncodeBC1(void* pBC, const void* pColor, bool bColorKey, float threshold, unsigned int flags);  // 141036520
extern "C" void RefineBC4AlphaEndpoints(void* pX, void* pY, const void* pPoints, unsigned long long cSteps);  // 141035ab0
extern "C" const uint32_t DAT_141a79bb8[];
extern "C" const uint32_t DAT_141a79bf0[];
namespace {
struct Float4 {
    float x, y, z, w;
};
}

// sub_1410219c0  name: DirectX::_DetermineImageArray  // src: FO4_PDB (?_DetermineImageArray@DirectX@@YAXAEBUTexMetadata@1@KAEA_K1@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 5.4)
// Walks a 2D/3D stride table (dims 2..4 at a1+0x30), calls sub_1410203a0 per step, accumulates count/weighted sum into *a3/*a4.
// static
unsigned long long* DirectX::_DetermineImageArray(MemoryManager* self, int sampleArg /* src: GUESS (low) */, u64* outCount /* src: GUESS (medium) */, unsigned long long* outSum /* src: GUESS (medium) */) {
    SKD_FN(1410219c0);
    int dimCount = ((Struct_1410219c0_self*)self)->dimension;  // src: GUESS (medium)
    u64 outerIter = 0;  // src: GUESS (medium)
    u64 weightedSum = 0;  // src: GUESS (medium)
    u64 weightTotal = 0;  // src: GUESS (medium)
    unsigned long long callOut[3];  // src: GUESS (low)
    unsigned long long callVal;  // src: GUESS (low)
    if (dimCount >= 2) {
        if (dimCount == 4) {
            unsigned long long stride0 = *(unsigned long long*)self;  // src: GUESS (low)
            unsigned long long stride1 = (unsigned long long)self->heaps;  // src: GUESS (low)
            unsigned long long stride2 = (unsigned long long)self->allowOtherContextAllocs;  // src: GUESS (low)
            if (self->heapsByContext[1]) {
                do {
                    DirectX_ComputePitch(((Struct_1410219c0_self*)self)->format, stride0, stride1, callOut, &callVal, sampleArg);
                    if (stride2) {
                        weightedSum += stride2 * callVal;
                        weightTotal += stride2;
                    }
                    ++outerIter;
                    unsigned long long shr1 = stride1 >> 1;  // src: GUESS (low)
                    if (stride1 <= 1) shr1 = stride1;
                    stride1 = shr1;
                    unsigned long long shr2 = stride0 >> 1;  // src: GUESS (low)
                    if (stride0 <= 1) shr2 = stride0;
                    stride0 = shr2;
                    unsigned long long shr3 = stride2 >> 1;  // src: GUESS (low)
                    if (stride2 <= 1) shr3 = stride2;
                    stride2 = shr3;
                } while (outerIter < ((unsigned long long)self->heapsByContext[1]));
            }
        } else if (dimCount <= 3) {
            u64 planeIter = 0;  // src: GUESS (low)
            if (self->heapsByContext[0]) {
                unsigned long long innerCount = ((unsigned long long)self->heapsByContext[1]);  // src: GUESS (low)
                do {
                    unsigned long long stepA = *(unsigned long long*)self;  // src: GUESS (low)
                    u64 innerIter = 0;  // src: GUESS (low)
                    unsigned long long stepB = (unsigned long long)self->heaps;  // src: GUESS (low)
                    if (innerCount) {
                        int stepArg = sampleArg;  // src: GUESS (low)
                        do {
                            DirectX_ComputePitch(((Struct_1410219c0_self*)self)->format, stepA, stepB, callOut, &callVal, stepArg);
                            weightedSum += callVal;
                            ++weightTotal;
                            innerCount = ((unsigned long long)self->heapsByContext[1]);
                            ++innerIter;
                            unsigned long long shrB = stepB >> 1;  // src: GUESS (low)
                            if (stepB <= 1) shrB = stepB;
                            stepB = shrB;
                            unsigned long long shrA = stepA >> 1;  // src: GUESS (low)
                            if (stepA <= 1) shrA = stepA;
                            stepA = shrA;
                        } while (innerIter < innerCount);
                    }
                    ++planeIter;
                } while (planeIter < ((unsigned long long)self->heapsByContext[0]));
            }
        }
    }
    *outCount = weightTotal;
    *outSum = weightedSum;
    return outSum;  // src: GUESS (low)
}

// sub_141021b90  name: DirectX::_SetupImageArray  // src: FO4_PDB (?_SetupImageArray@DirectX@@YA_NPEAE_KAEBUTexMetadata@1@KPEAUImage@1@1@Z, matched within its source file (tools: small pool), confidence: medium: score 17.5, gap 11.0)
// sub_141021b90: lay out texture subresources (mips / array slices) into a 0x30-byte record array.
// a3: {w@0, h@8, depth@0x10, slices@0x18, mips@0x20, fmt@0x2C, kind@0x30}; returns 1 when all records fit, 0 otherwise.
// static
char DirectX::_SetupImageArray(u64 base /* src: GUESS (medium) */, ptrdiff_t size /* src: GUESS (medium) */, MemoryManager* desc /* src: GUESS (medium) */, int flag /* src: GUESS (medium) */, char* records /* src: GUESS (medium) */, u64 maxRecords /* src: GUESS (medium) */) {
    SKD_FN(141021b90);
    unsigned long long cursor = base;  // src: GUESS (medium)
    char* recordBase = records;  // src: GUESS (medium)
    if (!records)
        return 0;
    int kind = ((Struct_141021b90_desc*)desc)->dimension;  // src: GUESS (high)
    u64 end = base + size;  // src: GUESS (medium)
    unsigned long long recordIndex = 0;  // src: GUESS (medium)
    u64 rangeEnd = end;  // src: GUESS (low)
    int savedFlag = flag;  // src: GUESS (medium)
    unsigned long long pitch;  // src: GUESS (medium)
    long long sliceSize;  // src: GUESS (medium)
    if (kind < 2)
        return 0;
    if (kind > 3) {
        if (kind != 4)
            return 0;
        if (!desc->heapsByContext[1])
            return 0;
        unsigned long long depth = (unsigned long long)desc->allowOtherContextAllocs;  // src: GUESS (medium)
        if (!depth)
            return 0;
        unsigned long long width = *(unsigned long long*)desc;  // src: GUESS (high)
        unsigned long long height = (unsigned long long)desc->heaps;  // src: GUESS (high)
        s64 mipIndex = 0;  // src: GUESS (medium)
        for (;;) {
            DirectX_ComputePitch(((Struct_141021b90_desc*)desc)->format, width, height, &pitch, &sliceSize, flag);
            s64 depthIter = 0;  // src: GUESS (low)
            if (depth) {
                long long mipSize = sliceSize;  // src: GUESS (medium)
                unsigned long long mipPitch = pitch;  // src: GUESS (medium)
                Struct_141021b90_rec* rec = (Struct_141021b90_rec*)(recordBase + 0x10 + 0x30 * recordIndex);  // src: GUESS (medium)
                while (recordIndex < maxRecords) {
                    *(unsigned long long*)((char*)rec - 0x10) = width;
                    ++recordIndex;
                    *(unsigned long long*)((char*)rec - 8) = height;
                    int fmt = ((Struct_141021b90_desc*)desc)->format;  // src: GUESS (high)
                    rec->pixels = cursor;
                    cursor += mipSize;
                    *(int*)rec = fmt;
                    rec->rowPitch = mipPitch;
                    rec->slicePitch = mipSize;
                    ++rec;
                    if (cursor > end)
                        return 0;
                    if ((unsigned long long)++depthIter >= depth)
                        goto next_mip;
                }
                return 0;
            }
        next_mip:
            flag = savedFlag;
            u64 nextMip = mipIndex + 1;  // src: GUESS (medium)
            unsigned long long halvedH = height >> 1;  // src: GUESS (medium)
            ++mipIndex;
            if (height <= 1)
                halvedH = height;
            height = halvedH;
            unsigned long long halvedW = width >> 1;  // src: GUESS (medium)
            if (width <= 1)
                halvedW = width;
            width = halvedW;
            unsigned long long halvedD = depth >> 1;  // src: GUESS (medium)
            if (depth <= 1)
                halvedD = depth;
            depth = halvedD;
            if (nextMip >= ((unsigned long long)desc->heapsByContext[1]))
                return 1;
        }
    } else {
        if (!desc->heapsByContext[0])
            return 0;
        unsigned long long mipCount = ((unsigned long long)desc->heapsByContext[1]);  // src: GUESS (medium)
        if (!mipCount)
            return 0;
        u64 sliceIndex = 0;  // src: GUESS (medium)
        s64 sliceIndexSaved = 0;  // src: GUESS (low)
        for (;;) {
            unsigned long long sliceWidth = *(unsigned long long*)desc;  // src: GUESS (high)
            u64 mipsDone = 0;  // src: GUESS (low)
            unsigned long long sliceHeight = (unsigned long long)desc->heaps;  // src: GUESS (high)
            if (mipCount) {
                Struct_141021b90_rec* recSlice = (Struct_141021b90_rec*)(0x30 * recordIndex + (long long)recordBase + 0x10);  // src: GUESS (medium)
                while (recordIndex < maxRecords) {
                    DirectX_ComputePitch(((Struct_141021b90_desc*)desc)->format, sliceWidth, sliceHeight, &pitch, &sliceSize, flag);
                    *(unsigned long long*)((long long)recSlice - 0x10) = sliceWidth;
                    ++recordIndex;
                    *(unsigned long long*)((long long)recSlice - 8) = sliceHeight;
                    *(int*)recSlice = ((Struct_141021b90_desc*)desc)->format;
                    recSlice->rowPitch = pitch;
                    long long sliceBytes = sliceSize;  // src: GUESS (medium)
                    recSlice->pixels = cursor;
                    cursor += sliceBytes;
                    recSlice->slicePitch = sliceBytes;
                    ++recSlice;
                    if (cursor > rangeEnd)
                        return 0;
                    mipCount = ((unsigned long long)desc->heapsByContext[1]);
                    ++mipsDone;
                    flag = savedFlag;
                    unsigned long long halvedH2 = sliceHeight >> 1;  // src: GUESS (medium)
                    if (sliceHeight <= 1)
                        halvedH2 = sliceHeight;
                    sliceHeight = halvedH2;
                    unsigned long long halvedW2 = sliceWidth >> 1;  // src: GUESS (medium)
                    if (sliceWidth <= 1)
                        halvedW2 = sliceWidth;
                    sliceWidth = halvedW2;
                    if (mipsDone >= mipCount) {
                        sliceIndex = sliceIndexSaved;
                        recordBase = records;
                        goto next_slice;
                    }
                }
                return 0;
            }
        next_slice:
            sliceIndexSaved = ++sliceIndex;
            if (sliceIndex >= ((unsigned long long)desc->heapsByContext[0]))
                return 1;
        }
    }
    return 0;
}

// sub_141021ea0  name: DirectX::GetMetadataFromDDSMemory  // src: FO4_PDB (DirectX::GetMetadataFromDDSMemory, exact hash of the masked bytes, unique on both sides)
// static
long long DirectX::GetMetadataFromDDSMemory(MemoryManager* manager /* src: GUESS (low) */, void* target__p, int mode /* src: GUESS (low) */, long long extra /* src: GUESS (low) */) {
    SKD_FN(141021ea0);
    Opaque_141021ea0_target* target /* src: GUESS (low) */ = (Opaque_141021ea0_target*)target__p;
    if (manager && target)
        return DirectX_DecodeDDSHeader(manager, (unsigned long long)target, mode, (char*)extra, nullptr);
    else
        return 0x80070057LL;
}

// sub_141022030  name: DirectX::LoadFromDDSMemory  // src: FO4_PDB (DirectX::LoadFromDDSMemory, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141022030: validate, probe header (sub_141023a00), bind (sub_141020b60), finish (sub_1410233e0), copy result out.
// static
int DirectX::LoadFromDDSMemory(MemoryManager* blob /* src: GUESS (medium) */, unsigned long long blobSize /* src: GUESS (medium) */, int parseFlags /* src: GUESS (low) */, void* outResult__p, long long* ctx /* src: GUESS (low) */) {
    SKD_FN(141022030);
    Struct_141022030_outResult* outResult /* src: GUESS (medium) */ = (Struct_141022030_outResult*)outResult__p;
    if (!blob || !blobSize)
        return 0x80070057;
    long long* bindCtx = ctx;  // src: GUESS (low)
    __m128i probeOut[4];  // sub_141023a00 writes +0x30..0x38 (retail room 0x48) (src: GUESS (low))
    int probeFlagsOut;  // src: GUESS (low)
    DirectX_ScratchImage_Release((MemoryManager*)ctx);
    unsigned long long extraPtr = 0;  // src: GUESS (low)
    probeFlagsOut = 0;
    int result = ((int (*)(void* a1, unsigned long long a2, int a3, void* out, int* flags))DirectX_DecodeDDSHeader)(blob, blobSize, parseFlags, probeOut, &probeFlagsOut);  // src: GUESS (low)
    if (result >= 0) {
        u64 headerSize = 0x94;  // src: GUESS (low)
        int probeFlags = probeFlagsOut;  // src: GUESS (low)
        if ((probeFlagsOut & 0x10000) == 0)
            headerSize = 0x80;
        if ((probeFlagsOut & 8) != 0 && (extraPtr = (unsigned long long)blob + headerSize, headerSize += 0x400, blobSize < headerSize)) {
            return 0x80004005;
        }
        result = DirectX_ScratchImage_Initialize(bindCtx, probeOut);  // src: GUESS (low)
        if (result >= 0) {
            int finishResult = DirectX_CopyImage((char*)blob + headerSize, blobSize - headerSize, probeOut, parseFlags & 1, probeFlags, (void*)extraPtr, bindCtx);  // src: GUESS (low)
            if (finishResult >= 0) {
                if (outResult) {
                    __m128i resultFirst = probeOut[0];  // src: GUESS (low)
                    __m128i resultSecond = probeOut[1];  // src: GUESS (low)
                    __m128i resultThird = probeOut[2];  // src: GUESS (low)
                    s64 resultFourth = *(s64*)&probeOut[3];
                    _mm_storeu_si128((__m128i*)outResult, resultFirst);
                    _mm_storeu_si128((__m128i*)&outResult->unk10, resultSecond);
                    _mm_storeu_si128((__m128i*)&outResult->unk20, resultThird);
                    outResult->resultFourth = resultFourth;
                }
                return 0;
            }
            DirectX_ScratchImage_Release((MemoryManager*)bindCtx);
            return finishResult;  // src: GUESS (low)
        }
    }
    return result;
}

// sub_141022a10  name: DirectX::SaveToDDSFile  // src: FO4_PDB (DirectX::SaveToDDSFile, Diaphora partial match (Local affinity, ratio 0.731), agrees with candidate rank 1)
// sub_141022a10: write a texture image set to a DDS file (DDS magic+header encoded by sub_141022d10, then every
// sub-image's pixel data in array/mip/slice order). a1 = image list (records of 0x30 bytes at +0x20: {size, pixels..}),
// a2 = image count, a3 = metadata (+0x10 depth, +0x18 arraySize, +0x20 mipLevels, +0x30 dimension), a4 = flags,
// a5 = path. Returns an HRESULT.
// static
int DirectX::SaveToDDSFile(long long imageList /* src: GUESS (medium) */, u64 imageCount /* src: GUESS (medium) */, Struct_141022740* meta /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */, const wchar_t* path /* src: GUESS (high) */) {
    SKD_FN(141022a10);
    unsigned char ddsHeader[0xa0];  // src: GUESS (high) DDS header scratch buffer
    u64 headerSize;  // src: GUESS (high) out-param of sub_141022d10
    DWORD bytesWritten;  // src: GUESS (high) WriteFile out-param
    int hr;

    if (!path)
        return 0x80070057;
    hr = DirectX_EncodeDDSHeader(meta, flags, ddsHeader, 0x94, &headerSize);
    if (hr < 0)
        return hr;

    int result = 0;
    HANDLE file = CreateFileW(path, 0x40000000, 0, 0, 2, 0, 0);  // src: GUESS (high) write handle
    if (file == INVALID_HANDLE_VALUE)
        file = 0;
    if (!file || !WriteFile(file, ddsHeader, headerSize, &bytesWritten, 0)) {
        goto lasterr;
    }
    if ((unsigned long long)bytesWritten == headerSize) {
        int dimension = meta->unk30;  // src: GUESS (high) +0x30 dimension
        if (dimension >= 2) {
            if (dimension <= 3) {
                unsigned long long imageIndex = 0;  // src: GUESS (medium) running record index
                u64 arrayIndex = 0;  // src: GUESS (medium) array slice loop
                if (meta->arraySize) {
                    do {
                        unsigned long long mipIndex = 0;  // src: GUESS (medium) mip loop
                        if (meta->mipCount) {
                            long long* rec = (long long*)(imageList + 0x20 + 0x30 * imageIndex);  // src: GUESS (medium) current image record
                            do {
                                if (imageIndex >= imageCount)
                                    goto fail;
                                const void* pixels = (const void*)rec[1];  // src: GUESS (high) pixel data pointer
                                if (!pixels) {
                                    result = 0x80004003;
                                    goto done;
                                }
                                long long size = rec[0];  // src: GUESS (high) record byte size
                                if (!WriteFile(file, pixels, size, &bytesWritten, 0))
                                    goto lasterr;
                                if ((unsigned long long)bytesWritten != (unsigned long long)size)
                                    goto fail;
                                ++mipIndex;
                                ++imageIndex;
                                rec += 6;
                            } while (mipIndex < meta->mipCount);
                        }
                        ++arrayIndex;
                    } while (arrayIndex < meta->arraySize);
                }
                goto done;
            }
            if (dimension == 4 && meta->arraySize == 1) {
                unsigned long long depth = meta->unk10;  // src: GUESS (high) +0x10 depth
                unsigned long long mipIndex = 0;  // src: GUESS (medium) mip loop
                unsigned long long imageIndex = 0;  // src: GUESS (medium) running record index
                if (meta->mipCount) {
                    do {
                        u64 sliceIndex = 0;  // src: GUESS (medium) depth slice loop
                        if (depth) {
                            long long* rec = (long long*)(imageList + 0x20 + 0x30 * imageIndex);  // src: GUESS (medium) current image record
                            do {
                                if (imageIndex >= imageCount)
                                    goto fail;
                                const void* pixels = (const void*)rec[1];  // src: GUESS (high) pixel data pointer
                                if (!pixels) {
                                    result = 0x80004003;
                                    goto done;
                                }
                                long long size = rec[0];  // src: GUESS (high) record byte size
                                if (!WriteFile(file, pixels, size, &bytesWritten, 0))
                                    goto lasterr;
                                if ((unsigned long long)bytesWritten != (unsigned long long)size)
                                    goto fail;
                                ++sliceIndex;
                                ++imageIndex;
                                rec += 6;
                            } while (sliceIndex < depth);
                        }
                        ++mipIndex;
                        depth = depth > 1 ? depth >> 1 : depth;
                    } while (mipIndex < meta->mipCount);
                }
                goto done;
            }
        }
    }
fail:
    result = 0x80004005;
    goto done;
lasterr: {
    int err = GetLastError();  // src: GUESS (medium) Win32 error code
    if (err > 0)
        err = (unsigned short)err | 0x80070000;
    result = err;
}
done:
    if (file)
        CloseHandle(file);
    return result;
}

// sub_141022d10  name: DirectX::_EncodeDDSHeader  // src: FO4_PDB (?_EncodeDDSHeader@DirectX@@YAJAEBUTexMetadata@1@KPEAX_KAEA_K@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 10.1)
// sub_141022d10: DirectXTex _EncodeDDSHeader (builds DDS header and optional DX10 extension from TexMetadata)
// static
int32_t DirectX::_EncodeDDSHeader(void* metadata__p, uint32_t flags /* src: GUESS (medium) */, void* pDestination__p, size_t maxsize /* src: GUESS (high) */, u64* required /* src: GUESS (high) */) {
    SKD_FN(141022d10);
    const TexMetadata* metadata /* src: GUESS (high) */ = (const TexMetadata*)metadata__p;
    Struct_141022d10_pDestination* pDestination /* src: GUESS (high) */ = (Struct_141022d10_pDestination*)pDestination__p;
    if (metadata->arraySize > 1) {
        if (metadata->arraySize != 6 || metadata->dimension != 3 || (metadata->miscFlags & 4) == 0) {
            flags |= 0x10000;
        }
    }

    DDS_PIXELFORMAT ddpf = {0};  // src: GUESS (medium)
    if ((flags & 0x10000) == 0) {
        switch (metadata->format) {
        case 2:
            ddpf.size = 0x20;
            ddpf.flags = 4;
            ddpf.fourCC = 0x74;
            break;
        case 10:
            ddpf.size = 0x20;
            ddpf.flags = 4;
            ddpf.fourCC = 0x71;
            break;
        case 11:
            ddpf.size = 0x20;
            ddpf.flags = 4;
            ddpf.fourCC = 0x24;
            break;
        case 13:
            ddpf.size = 0x20;
            ddpf.flags = 4;
            ddpf.fourCC = 0x6E;
            break;
        case 16:
            ddpf.size = 0x20;
            ddpf.flags = 4;
            ddpf.fourCC = 0x73;
            break;
        case 28:
            ddpf = kInt4_20_41_0_20_copy2;
            break;
        case 34:
            ddpf.size = 0x20;
            ddpf.flags = 4;
            ddpf.fourCC = 0x70;
            break;
        case 35:
            ddpf = kInt4_20_40_0_20_copy2;
            break;
        case 41:
            ddpf.size = 0x20;
            ddpf.flags = 4;
            ddpf.fourCC = 0x72;
            break;
        case 49:
            ddpf = kInt4_20_20001_0_10;
            break;
        case 54:
            ddpf.size = 0x20;
            ddpf.flags = 4;
            ddpf.fourCC = 0x6F;
            break;
        case 56:
            ddpf = kInt4_20_20000_0_10;
            break;
        case 61:
            ddpf = kInt4_20_20000_0_8;
            break;
        case 65:
            ddpf = kInt4_20_2_0_8;
            break;
        case 68:
            ddpf = kInt4_20_4_47424752_0;
            break;
        case 69:
            ddpf = kInt4_20_4_42475247_0;
            break;
        case 71:
            ddpf = kInt4_20_4_31545844_0;
            break;
        case 74:
            ddpf = kInt4_20_4_33545844_0;
            break;
        case 77:
            ddpf = kInt4_20_4_35545844_0;
            break;
        case 80:
            ddpf = kInt4_20_4_55344342_0;
            break;
        case 81:
            ddpf = kInt4_20_4_53344342_0;
            break;
        case 83:
            ddpf = kInt4_20_4_55354342_0;
            break;
        case 84:
            ddpf = kInt4_20_4_53354342_0;
            break;
        case 85:
            ddpf = kInt4_20_40_0_10;
            break;
        case 86:
            ddpf = kInt4_20_41_0_10;
            break;
        case 87:
            ddpf = kInt4_20_41_0_20;
            break;
        case 88:
            ddpf = kInt4_20_40_0_20;
            break;
        default:
            break;
        }
    }

    *required = 0x80;
    if (ddpf.size == 0) {
        *required = 0x94;
    }

    if (!pDestination) {
        return 0;
    }

    if (maxsize < (size_t)(*required)) {
        return 0x8007007A;
    }

    *reinterpret_cast<uint32_t*>(pDestination) = 0x20534444;
    memset(&pDestination->headerFlags, 0, 0x78);
    *(uint32_t*)&pDestination->headerSize = 0x7C;
    *(uint32_t*)&pDestination->headerFlags = 0x1007;
    *(uint32_t*)&pDestination->caps = 0x1000;

    if (metadata->mipLevels > 0) {
        *(uint32_t*)&pDestination->headerFlags = 0x21007;
        if (metadata->mipLevels > 0xFFFFFFFFULL) {
            return 0x80070057;
        }
        uint32_t mips = metadata->mipLevels;  // src: GUESS (medium)
        *(uint32_t*)&pDestination->mipCount = mips;
        if (mips > 1) {
            *(uint32_t*)&pDestination->caps = 0x401008;
        }
    }

    switch (metadata->dimension) {
    case 2:
        if (metadata->height > 0xFFFFFFFFULL) {
            return 0x80070057;
        }
        *(uint32_t*)&pDestination->height = metadata->height;
        *(uint32_t*)&pDestination->width = 1;
        *(uint32_t*)&pDestination->depth = 1;
        break;

    case 3:
        if (metadata->height > 0xFFFFFFFFULL || metadata->width > 0xFFFFFFFFULL) {
            return 0x80070057;
        }
        *(uint32_t*)&pDestination->height = metadata->height;
        *(uint32_t*)&pDestination->width = metadata->width;
        *(uint32_t*)&pDestination->depth = 1;
        if ((metadata->miscFlags & 4) != 0) {
            *(uint32_t*)&pDestination->caps |= 8;
            *(uint32_t*)&pDestination->secondCaps |= 0xFE00;
        }
        break;

    case 4:
        if (metadata->height > 0xFFFFFFFFULL || metadata->width > 0xFFFFFFFFULL || metadata->depth > 0xFFFFFFFFULL) {
            return 0x80070057;
        }
        *(uint32_t*)&pDestination->headerFlags |= 0x800000;
        *(uint32_t*)&pDestination->secondCaps |= 0x200000;
        *(uint32_t*)&pDestination->height = metadata->height;
        *(uint32_t*)&pDestination->width = metadata->width;
        *(uint32_t*)&pDestination->depth = metadata->depth;
        break;

    default:
        return 0x80004005;
    }

    unsigned long long rowPitch, slicePitch;  // src: GUESS (medium)
    DirectX_ComputePitch(metadata->format, metadata->width, metadata->height, &rowPitch, &slicePitch, 0);
    if (slicePitch > 0xFFFFFFFFULL || rowPitch > 0xFFFFFFFFULL) {
        return 0x80004005;
    }

    int fmt = metadata->format;  // src: GUESS (medium)
    bool isCompressed = (fmt >= 70 && (fmt <= 84 || static_cast<uint32_t>(fmt - 94) <= 5));
    if (isCompressed) {
        *(uint32_t*)&pDestination->pitchOrLinearSize = slicePitch;
        *(uint32_t*)&pDestination->headerFlags |= 0x80000;
    } else {
        *(uint32_t*)&pDestination->pitchOrLinearSize = rowPitch;
        *(uint32_t*)&pDestination->headerFlags |= 8;
    }

    uint8_t* pDDPF = (uint8_t*)&pDestination->pixelFormat;  // src: GUESS (medium)
    if (ddpf.size == 0) {
        CopyPixelFormat(pDDPF, kInt4_20_4_30315844_0);

        *reinterpret_cast<uint64_t*>((uint8_t*)pDestination + 0x80) = 0;
        *reinterpret_cast<uint64_t*>((uint8_t*)pDestination + 0x88) = 0;
        *(uint32_t*)&pDestination->secondMiscFlags = 0;

        *(uint32_t*)&pDestination->dxgiFormat = metadata->format;
        *(uint32_t*)&pDestination->resourceDimension = metadata->dimension;

        if (metadata->arraySize > 0xFFFFFFFFULL) {
            return 0x80070057;
        }

        if ((metadata->miscFlags & 4) != 0) {
            *(uint32_t*)&pDestination->miscFlags |= 4;
            *(uint32_t*)&pDestination->arraySize = metadata->arraySize / 6;
        } else {
            *(uint32_t*)&pDestination->arraySize = metadata->arraySize;
        }
    } else {
        CopyPixelFormat(pDDPF, ddpf);
    }

    return 0;
}

// sub_141023de0  name: DirectX::_FindLegacyFormat  // src: FO4_PDB (DirectX::_FindLegacyFormat, exact hash of the masked bytes, unique on both sides)
// Maps bit flags in flags to an integer index (0..7).
// static
unsigned int DirectX::_FindLegacyFormat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141023de0);
    unsigned int result = 0;
    if (flags & 0x8)
        return (flags & 0x800) ? 5 : 4;
    if (flags & 0x10)
        return 1;
    if (flags & 0x200)
        return 2;
    if (flags & 0x400)
        return 3;
    if (flags & 0x100)
        return 6;
    if (flags & 0x80)
        result = 7;
    return result;
}

// sub_1410261a0  name: DirectX::GetMetadataFromWICMemory  // src: FO4_PDB (?GetMetadataFromWICMemory@DirectX@@YAJPEBX_KKAEAUTexMetadata@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 7.1)
// Opaque_141026e70_outCtx: an object the code only passes on; src: SHAPE (class not known)
// static
int DirectX::GetMetadataFromWICMemory(void* buffer__p, size_t size /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, void* outParam /* src: GUESS (low) */) {
    SKD_FN(1410261a0);
    Opaque_1410261a0_buffer* buffer /* src: GUESS (low) */ = (Opaque_1410261a0_buffer*)buffer__p;
    unsigned int size32;  // src: GUESS (high) low 32 bits of size, checked <= 0xFFFFFFFF
    void* singleton;  // src: GUESS (medium) result of sub_141020aa0
    int hr;  // src: GUESS (high) HRESULT-style return value
    void* subObj;  // src: GUESS (medium) out of vtbl+0x70 call
    void* intf;  // src: GUESS (medium) out of vtbl+0x20 call
    void* intf2;  // src: GUESS (medium) out of vtbl+0x68 call

    size32 = size;
    if (!buffer || !size)
        return 0x80070057;
    if (size > 0xFFFFFFFFULL)
        return 0x800700DF;
    singleton = DirectX_GetWIC();
    if (!singleton)
        return 0x80004002;
    subObj = 0;
    hr = (*(int (**)(void*, void**))(*(char**)singleton + 0x70))(singleton, &subObj);
    if (hr >= 0) {
        hr = (*(int (**)(void*, void*, unsigned int))(*(char**)subObj + 0x80))(subObj, buffer, size32);
        if (hr >= 0) {
            intf = 0;
            hr = (*(int (**)(void*, void*, void*, void*, void**))(*(char**)singleton + 0x20))(
                singleton, subObj, nullptr, nullptr, &intf);
            if (hr >= 0) {
                intf2 = 0;
                hr = (*(int (**)(void*, void*, void**))(*(char**)intf + 0x68))(intf, nullptr, &intf2);
                if (hr >= 0) {
                    hr = DirectX_DecodeMetadata(flags, intf, intf2, outParam, 0);  // src: GUESS (low)
                    if (hr >= 0)
                        hr = 0;
                }
                if (intf2) {
                    (*(void (**)(void*))(*(char**)intf2 + 0x10))(intf2);
                    intf2 = 0;
                }
            }
            if (intf) {
                (*(void (**)(void*))(*(char**)intf + 0x10))(intf);
                intf = 0;
            }
        }
    }
    if (subObj)
        (*(void (**)(void*))(*(char**)subObj + 0x10))(subObj);
    return hr;  // src: GUESS (low)
}

// sub_141026330  name: DirectX::GetMetadataFromWICFile  // src: FO4_PDB (order: between 141025300 and 141027540; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 227, here 244)
// Opaque_141026e70_outCtx: an object the code only passes on; src: SHAPE (class not known)
// static
int DirectX::GetMetadataFromWICFile(void* path /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(141026330);
    if (!path) return 0x80070057;
    void* factory = DirectX_GetWIC();  // src: GUESS (low)
    if (!factory) return 0x80004002;
    void* stream = 0;  // src: GUESS (medium)
    int hr = (*(int (**)(void*, void*, unsigned, unsigned, int, void**, long long))(*(char**)factory + 0x18))(factory, path, 0, 0x80000000u, 0, &stream, -2);  // src: GUESS (medium)
    if (hr >= 0) {
        void* secondary = 0;  // src: GUESS (low)
        hr = (*(int (**)(void*, unsigned, void**))(*(char**)stream + 0x68))(stream, 0, &secondary);
        if (hr >= 0) {
            hr = DirectX_DecodeMetadata(flags, stream, secondary, extra, 0);  // src: GUESS (low)
            if (hr >= 0) hr = 0;
        }
        if (secondary) {
            (*(void (**)(void*))(*(char**)secondary + 0x10))(secondary);
            secondary = 0;
        }
    }
    if (stream) (*(void (**)(void*))(*(char**)stream + 0x10))(stream);
    return hr;  // src: GUESS (low)
}

// sub_141026430  name: DirectX::LoadFromWICMemory  // src: FO4_PDB (order: between 141025300 and 141027540; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 544, here 520)
// locals: src: GUESS (confidence: medium) (named from their use)
// Opens a COM-style stream/handle via vtable chain, parses into out-block, copies to a4 on success.
// Return values are HRESULTs: 0x80070057 = E_INVALIDARG, 0x800700DF = file too large, 0x80004002 = E_NOINTERFACE.
// static
int DirectX::LoadFromWICMemory(void* input__p, size_t size /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */, void* outBlock__p, void* resultSlot__p) {
    SKD_FN(141026430);
    Opaque_141026430_input* input /* src: GUESS (low) */ = (Opaque_141026430_input*)input__p;
    Struct_141026430_outBlock* outBlock /* src: GUESS (medium) */ = (Struct_141026430_outBlock*)outBlock__p;
    Opaque_141026430_resultSlot* resultSlot /* src: GUESS (low) */ = (Opaque_141026430_resultSlot*)resultSlot__p;
    long long handles[2];  // src: GUESS (medium)
    long long cookie[2];  // src: GUESS (low)
    unsigned long long parseOut[7];  // src: GUESS (medium)
    void* comStream;  // src: GUESS (medium)
    void* innerObj;  // src: GUESS (medium)
    void* innerBlk;  // src: GUESS (medium)
    unsigned int size32;  // src: GUESS (high)
    int hr;  // src: GUESS (high)
    int decodeHr;  // src: GUESS (high)

    handles[1] = -2;
    size32 = size;
    if (!input || !size)
        return 0x80070057;
    if (size > 0xFFFFFFFFull)
        return 0x800700DF;
    comStream = DirectX_GetWIC();
    if (!comStream)
        return 0x80004002;
    ((void (*)(MemoryManager_141026430* p))DirectX_ScratchImage_Release)((MemoryManager_141026430*)resultSlot);
    handles[0] = 0;
    hr = (*(int (**)(void*, long long*))(*(char**)comStream + 0x70))(comStream, handles);
    if (hr >= 0) {
        hr = (*(int (**)(void*, void*, unsigned int))(*(char**)handles[0] + 0x80))((void*)handles[0], input, size32);
        if (hr >= 0) {
            innerObj = 0;
            hr = (*(int (**)(void*, void*, unsigned int, unsigned int, void**))(*(char**)comStream + 0x20))(
                comStream, (void*)handles[0], 0, 0, &innerObj);
            if (hr >= 0) {
                innerBlk = 0;
                hr = (*(int (**)(void*, unsigned int, void**))(*(char**)innerObj + 0x68))(innerObj, 0, &innerBlk);
                if (hr >= 0) {
                    cookie[0] = 0;
                    cookie[1] = 0;
                    parseOut[0] = 0;
                    parseOut[1] = 0;
                    hr = ((int (*)(unsigned int a3, void* obj, void* obj2, void* out, void* out2))DirectX_DecodeMetadata)(flags, innerObj, innerBlk, parseOut, cookie);  // src: GUESS (low)
                    if (hr >= 0) {
                        if (parseOut[3] > 1u && (flags & 0x10) != 0)
                            decodeHr = DecodeMultiframe(flags, parseOut, innerObj, resultSlot);
                        else
                            decodeHr = sub_141027380(flags, parseOut, cookie, innerBlk, resultSlot);
                        hr = decodeHr;
                        if (decodeHr >= 0) {
                            if (outBlock) {
                                outBlock->unk00 = parseOut[0];
                                outBlock->unk08 = parseOut[1];
                                outBlock->unk10 = parseOut[2];
                                outBlock->arraySize = parseOut[3];
                                outBlock->unk20 = parseOut[4];
                                outBlock->unk28 = parseOut[5];
                                outBlock->unk30 = parseOut[6];
                            }
                            hr = 0;
                        } else {
                            ((void (*)(MemoryManager_141026430* p))DirectX_ScratchImage_Release)((MemoryManager_141026430*)resultSlot);
                        }
                    }
                }
                if (innerBlk) {
                    (*(void (**)(void*))(*(char**)innerBlk + 0x10))(innerBlk);
                    innerBlk = 0;
                }
            }
            if (innerObj) {
                (*(void (**)(void*))(*(char**)innerObj + 0x10))(innerObj);
                innerObj = 0;
            }
        }
    }
    if (handles[0])
        (*(void (**)(void*))(*(char**)handles[0] + 0x10))((void*)handles[0]);
    return hr;  // src: GUESS (low)
}

// sub_141026a80  name: DirectX::SaveToWICFile  // src: FO4_PDB (order: between 141025300 and 141027540; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 194, here 195)
// Reconstructed: validate args, acquire interface, call vtable methods + sub_141027c10, release (HRESULT-style).
// static
unsigned int DirectX::SaveToWICFile(void* self__p, unsigned int mode /* src: GUESS (low) */, void* data__p, void* request__p) {
    SKD_FN(141026a80);
    Struct_141026a80_self* self /* src: GUESS (high) */ = (Struct_141026a80_self*)self__p;
    Opaque_141026a80_data* data /* src: GUESS (low) */ = (Opaque_141026a80_data*)data__p;
    Opaque_141026a80_request* request /* src: GUESS (low) */ = (Opaque_141026a80_request*)request__p;
    RefGuard guard;  // src: GUESS (medium) releases acquired ref on every return path
    if (!request) return 0x80070057u;  // E_INVALIDARG
    if (!self->pixels) return 0x80004003u;  // E_POINTER
    void* iface = ((void* (*)())DirectX_GetWIC)();  // src: GUESS (medium) interface returned by global getter
    if (!iface) return 0x80004002u;  // E_NOINTERFACE
    unsigned int result = 0;  // src: GUESS (medium) HRESULT returned to caller
    guard.obj = 0;
    int hr = (*(int (**)(void*, void**))(*(char**)iface + 0x70))(iface, &guard.obj);  // src: GUESS (medium) HRESULT of acquire call
    if (hr >= 0)
        hr = (*(int (**)(void*, void*, unsigned int))(*(char**)guard.obj + 0x78))(guard.obj, request, 0x40000000u);
    if (hr >= 0)
        hr = DirectX_EncodeSingleFrame(self, mode, data, guard.obj);
    if (hr < 0)
        result = hr;
    return result;
}

// sub_141026b50  name: DirectX::SaveToWICFile  // src: FO4_PDB (order: between 141026a80 and 141027540; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 257, here 258)
// Validates args, obtains a COM-style interface via sub_141020aa0, dispatches to sub_141027c10 (a2<=1) or sub_141027a30, then releases.
// static
int DirectX::SaveToWICFile_141026b50(__int64 buffer /* src: GUESS (low) */, unsigned __int64 mode /* src: GUESS (low) */, unsigned int option /* src: GUESS (low) */, Struct_141027c10* extra /* src: GUESS (low) */, __int64 path /* src: GUESS (medium) passed to the open call with GENERIC_WRITE */) {
    SKD_FN(141026b50);
    void* comIface;  // src: GUESS (medium) COM-style interface from sub_141020aa0
    int failureResult;  // src: GUESS (medium) first failing HRESULT, returned at the end
    int hr;  // src: GUESS (high) HRESULT of the last call
    void* ifaceOut[3];  // src: GUESS (medium) out-slot filled by the vtable call at +0x70
    if (!path || !buffer || !mode)
        return 0x80070057;
    comIface = DirectX_GetWIC();
    if (!comIface)
        return 0x80004002;
    failureResult = 0;
    ifaceOut[0] = 0;
    hr = (*(int (**)(void*, void**))(*(char**)comIface + 0x70))(comIface, ifaceOut);
    if (hr < 0 || (hr = (*(int (**)(void*, __int64, unsigned int))(*(char**)ifaceOut[0] + 0x78))(ifaceOut[0], path, 0x40000000), hr < 0) || (mode <= 1 ? (hr = DirectX_EncodeSingleFrame((void*)buffer, option, extra, ifaceOut[0])) : (hr = DirectX_EncodeMultiframe((void*)buffer, mode, option, extra, ifaceOut[0])), hr < 0)) {
        failureResult = hr;
    }
    if (ifaceOut[0])
        (*(void (**)(void*))(*(char**)ifaceOut[0] + 0x10))(ifaceOut[0]);
    return failureResult;  // src: GUESS (low)
}

// sub_141027dd0  name: DirectX::_GetWICDither  // src: FO4_PDB (DirectX::_GetWICDither, exact code hash, 1.000)
// The WIC dither type for the dither bits of the filter flags: none, ordered 4x4 or error diffusion.
// static
int DirectX::_GetWICDither(unsigned filter /* src: GUESS (high) */) {
    SKD_FN(141027dd0);
    switch (filter & 0xF0000) {
    case 0x10000: return 1;
    case 0x20000: return 8;
    default: return 0;
    }
}

// sub_141027e00  name: DirectX::_GetWICInterp  // src: FO4_PDB (DirectX::_GetWICInterp, exact hash of the masked bytes, unique on both sides)
// sub_141027e00: map bits 20..23 of flag word to index 0..3
// static
uint32_t DirectX::_GetWICInterp(uint32_t flags /* src: GUESS (medium) */) {
    SKD_FN(141027e00);
    uint32_t v = flags & 0xF00000u;
    if (v == 0x100000u)
        return 0;
    if (v == 0x200000u)
        return 1;
    if (v == 0x300000u)
        return 2;
    return 3;
}

// sub_141027e30  name: DirectX::Compress  // src: FO4_PDB (?Compress@DirectX@@YAJAEBUImage@1@W4DXGI_FORMAT@@KMAEAVScratchImage@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 9.3)
// sub_141027e30: validates flags/state, runs init chain via sub_141020e20/21930/28500, returns HRESULT.
// static
int DirectX::Compress(void* self__p, int stateId /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, void* initCtx__p) {
    SKD_FN(141027e30);
    Struct_141027e30_self* self /* src: GUESS (medium) */ = (Struct_141027e30_self*)self__p;
    Opaque_141027e30_initCtx* initCtx /* src: GUESS (low) */ = (Opaque_141027e30_initCtx*)initCtx__p;
    // current state must not sit in the reserved 0x46-0x54 / 0x5e-0x63 ranges
    int curState = self->state;  // src: GUESS (low)
    if ((curState >= 0x46 && (curState <= 0x54 || (unsigned)(curState - 0x5e) <= 5)) || stateId < 0x46 || (stateId > 0x54 && (unsigned)(stateId - 0x5e) > 5) || DirectX_IsTypeless_28460(stateId))
        return 0x80070057;
    // low 2 bits of each handle are a tag; tagged handles must be 1 or 2
    long long handleA = self->handleA;  // src: GUESS (low)
    bool anyHandleTagged = false;  // src: GUESS (low)
    if ((handleA & 3) != 0) {
        if ((unsigned long long)(handleA - 1) > 1) return 0x80070057;
        anyHandleTagged = true;
    }
    long long handleB = self->handleB;  // src: GUESS (low)
    if ((handleB & 3) != 0) {
        if ((unsigned long long)(handleB - 1) > 1) return 0x80070057;
        anyHandleTagged = true;
    }
    int initHr = DirectX_ScratchImage_Initialize2D(initCtx, stateId, (void*)handleA, (void*)handleB, (void*)1, 1);  // src: GUESS (low)
    if (initHr >= 0) {
        long long chainResult = DirectX_ScratchImage_GetImage((long long*)initCtx, 0, 0, 0);  // src: GUESS (low)
        if (chainResult) {
            // flag 0x10000000 requires at least one tagged handle
            if ((flags & 0x10000000) == 0 || anyHandleTagged) {
                int finalHr = CompressBC_SingleThread(self, (const void*)chainResult, flags & 0x70000, scale, anyHandleTagged);  // src: GUESS (low)
                if (finalHr < 0) ((void (*)(MemoryManager_141027e30* p))DirectX_ScratchImage_Release)((MemoryManager_141027e30*)initCtx);  // src: GUESS (low)
                return finalHr;  // src: GUESS (low)
            }
            return 0x80004001;
        }
        ((void (*)(MemoryManager_141027e30* p))DirectX_ScratchImage_Release)((MemoryManager_141027e30*)initCtx);
        return 0x80004003;
    }
    return initHr;  // src: GUESS (low)
}

// sub_141027f80  name: DirectX::Compress  // src: FO4_PDB (?Compress@DirectX@@YAJPEBUImage@1@_KAEBUTexMetadata@1@W4DXGI_FORMAT@@KMAEAVScratchImage@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 5.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// Validates block-compressed image dimensions/format, initializes target container, and processes image slices.
// static
int DirectX::Compress_141027f80(void* dims__p, u64 sliceCount /* src: GUESS (medium) */, void* srcDesc__p, int format /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */, float alphaRef /* src: GUESS (medium) */, void* container__p) {
    SKD_FN(141027f80);
    Struct_141027f80_dst* dims /* src: GUESS (medium) */ = (Struct_141027f80_dst*)dims__p;
    const Struct_141027f80_srcDesc* srcDesc /* src: GUESS (medium) */ = (const Struct_141027f80_srcDesc*)srcDesc__p;
    Struct_141027f80_container* container /* src: GUESS (medium) */ = (Struct_141027f80_container*)container__p;
    if (!dims || !sliceCount || format < 0x46 || (format > 0x54 && (unsigned int)(format - 0x5E) > 5))
        return 0x80070057;

    if (DirectX_IsTypeless_28460(format))
        return 0x80070057;

    uint64_t w = dims->width;  // src: GUESS (medium) image width
    if ((w & 3) != 0 && (w - 1) > 1)
        return 0x80070057;

    uint64_t h = dims->height;  // src: GUESS (medium) image height
    if ((h & 3) != 0 && (h - 1) > 1)
        return 0x80070057;

    DirectX_ScratchImage_Release((MemoryManager*)container);

    ReqData req;  // src: GUESS (medium) init request copied from srcDesc
    __m128i srcRowA = _mm_loadu_si128((const __m128i*)((const char*)srcDesc + 0x00));  // src: GUESS (low) packed desc chunk
    __m128i srcRowB = _mm_loadu_si128((const __m128i*)&srcDesc->unk10);  // src: GUESS (low) packed desc chunk
    _mm_storeu_si128(&req.v0, srcRowA);
    __m128i srcRowC = _mm_loadu_si128((const __m128i*)&srcDesc->unk20);  // src: GUESS (low) packed desc chunk
    _mm_storeu_si128(&req.v1, srcRowB);
    uint64_t srcRowD = srcDesc->rowD;  // src: GUESS (low) packed desc chunk
    _mm_storeu_si128(&req.v2, srcRowC);
    *((int*)&req.v2 + 3) = format;
    req.v3 = srcRowD;

    int hr = DirectX_ScratchImage_Initialize(container, &req);  // src: GUESS (medium) init result
    if (hr < 0)
        return hr;

    if (sliceCount != (uint64_t)container->imageCount) {
        DirectX_ScratchImage_Release((MemoryManager*)container);
        return 0x80004005;
    }

    char* dstBase = (char*)container->images;  // src: GUESS (medium) destination base pointer
    if (!dstBase) {
        DirectX_ScratchImage_Release((MemoryManager*)container);
        return 0x80004003;
    }

    size_t i = 0;  // src: GUESS (medium) slice loop counter
    if (!sliceCount)
        return 0;

    intptr_t diff = dstBase - (char*)dims;  // src: GUESS (medium) offset from source to destination slices
    uint64_t* cur = (uint64_t*)dims;  // src: GUESS (medium) current source slice
    do {
        uint64_t cw = cur[0];  // src: GUESS (medium) slice width
        Struct_141027f80_dst* dst = (Struct_141027f80_dst*)((char*)cur + diff);  // src: GUESS (medium) matching destination slice
        if (cw != dst->width) {
            DirectX_ScratchImage_Release((MemoryManager*)container);
            return 0x80004005;
        }
        uint64_t ch = cur[1];  // src: GUESS (medium) slice height
        if (ch != dst->height) {
            DirectX_ScratchImage_Release((MemoryManager*)container);
            return 0x80004005;
        }
        bool smallDim = (ch < 4 || cw < 4);  // src: GUESS (medium) slice smaller than one block
        if ((flags & 0x10000000) != 0 && !smallDim)
            return 0x80004001;

        hr = CompressBC_SingleThread(cur, dst, flags & 0x70000, alphaRef, smallDim);
        if (hr < 0) {
            DirectX_ScratchImage_Release((MemoryManager*)container);
            return hr;
        }
        ++i;
        cur += 6;
    } while (i < sliceCount);

    return 0;
}

// sub_141028190  name: DirectX::Decompress  // src: FO4_PDB (?Decompress@DirectX@@YAJAEBUImage@1@W4DXGI_FORMAT@@AEAVScratchImage@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.7, gap 6.9)
// sub_141028190: validates a 0x46..0x54 / 0x5E..0x63 code, resolves a default via sub_141028d40, calls sub_141020e20/21930/28970 and unwinds with sub_141021860 on failure.
// static
int DirectX::Decompress(Struct_141028970* desc /* src: GUESS (low) */, int code /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(141028190);
    Opaque_141028190_out* out /* src: GUESS (medium) */ = (Opaque_141028190_out*)out__p;
    int resolvedCode;  // src: GUESS (medium)
    int storedCode;  // src: GUESS (medium)
    int status;  // src: GUESS (medium)
    int result;  // src: GUESS (medium)
    Opaque_141028190_handle* handle;  // src: GUESS (medium)
    resolvedCode = code;
    // 0x80070057 = E_INVALIDARG: rejects a bad format code
    if ((code >= 0x46 && (code <= 0x54 || (unsigned)(code - 0x5E) <= 5)) || DirectX_IsTypeless_28460(code))
        return 0x80070057;
    storedCode = desc->format;
    if (resolvedCode) {
        if (storedCode < 0x46 || (storedCode > 0x54 && (unsigned)(storedCode - 0x5E) > 5) || (unsigned)(resolvedCode - 1) > 0x62)
            return 0x80070057;
    } else {
        resolvedCode = DirectX_DefaultDecompress(storedCode);
        if (!resolvedCode)
            return 0x80070057;
    }
    result = DirectX_ScratchImage_Initialize2D(out, resolvedCode, (void*)desc->unk00, (void*)desc->height, (void*)1LL, 1LL);
    if (result < 0)
        return result;
    handle = (Opaque_141028190_handle*)(((void* (*)(const void* p, unsigned long long a, unsigned long long b, unsigned long long c))DirectX_ScratchImage_GetImage)(out, 0, 0, 0));
    // 0x80004003 = E_POINTER: no view was mapped, so release the partial setup
    if (!handle) {
        DirectX_ScratchImage_Release((MemoryManager*)out);
        return 0x80004003;
    }
    status = DecompressBCImage(desc, handle);  // src: GUESS (low)
    // on failure, undo the setup in out
    if (status < 0)
        DirectX_ScratchImage_Release((MemoryManager*)out);
    return status;  // src: GUESS (low)
}

// sub_1410282a0  name: DirectX::Decompress  // src: FO4_PDB (?Decompress@DirectX@@YAJPEBUImage@1@_KAEBUTexMetadata@1@W4DXGI_FORMAT@@AEAVScratchImage@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 5.5)
// Validates format, initializes target ScratchImage, and copies/converts each image slice.
// static
int32_t DirectX::Decompress_1410282a0(void* srcImages__p, uint64_t nimages /* src: GUESS (medium) */, void* metadata__p, unsigned int format /* src: GUESS (medium) */, void* resultImage__p) {
    SKD_FN(1410282a0);
    const Struct_1410282a0_srcImages* srcImages /* src: GUESS (medium) */ = (const Struct_1410282a0_srcImages*)srcImages__p;
    const TexMetadata_1410282a0* metadata /* src: GUESS (medium) */ = (const TexMetadata_1410282a0*)metadata__p;
    Struct_1410282a0_resultImage* resultImage /* src: GUESS (medium) */ = (Struct_1410282a0_resultImage*)resultImage__p;
    unsigned int fmt = format;  // src: GUESS (medium)
    // Block-compressed formats (0x46-0x54, 0x5E-0x63) are rejected as invalid arguments here.
    if (!srcImages || !nimages ||
        ((int)format >= 0x46 && ((int)format <= 0x54 || (unsigned int)(format - 0x5E) <= 5)) ||
        DirectX_IsTypeless_28460(format)) {
        return 0x80070057;
    }

    if (fmt == 0) {
        fmt = DirectX_DefaultDecompress(srcImages->format);
        if (!fmt)
            return 0x80004005;
    } else if ((unsigned int)(fmt - 1) > 0x62) {
        return 0x80070057;
    }

    DirectX_ScratchImage_Release((MemoryManager*)resultImage);

    TexMetadata_1410282a0 meta = *metadata;  // src: GUESS (medium)
    meta.format = fmt;

    int hr = DirectX_ScratchImage_Initialize(resultImage, &meta);  // src: GUESS (medium)
    if (hr < 0)
        return hr;

    if (nimages != (uint64_t)resultImage->imageCount) {
        DirectX_ScratchImage_Release((MemoryManager*)resultImage);
        return 0x80004005;
    }

    Struct_1410282a0_dstImages* dstImages = (Struct_1410282a0_dstImages*)resultImage->images;  // src: GUESS (medium)
    if (!dstImages) {
        DirectX_ScratchImage_Release((MemoryManager*)resultImage);
        return 0x80004003;
    }

    size_t idx = 0;  // src: GUESS (medium)
    if (!nimages)
        return 0;

    uint8_t* dstPtr = (uint8_t*)&dstImages->height;  // src: GUESS (low)
    intptr_t srcDelta = (const uint8_t*)srcImages - (uint8_t*)dstImages;  // src: GUESS (low)
    while (true) {
        int srcFmt = *(const int*)(dstPtr + srcDelta + 8);  // src: GUESS (low)
        if (srcFmt < 0x46 || (srcFmt > 0x54 && (unsigned int)(srcFmt - 0x5E) > 5))
            break;

        const u64* srcImg = (u64*)(dstPtr + srcDelta - 8);  // src: GUESS (low)
        const uint64_t* dstImg = (const uint64_t*)(dstPtr - 8);  // src: GUESS (low)
        if ((const uint64_t)(*srcImg) != *dstImg || *(const uint64_t*)(dstPtr + srcDelta) != *(const uint64_t*)dstPtr)
            break;

        int stepHr = DecompressBCImage(srcImg, dstImg);  // src: GUESS (medium)
        if (stepHr < 0) {
            DirectX_ScratchImage_Release((MemoryManager*)resultImage);
            return stepHr;
        }

        ++idx;
        dstPtr += 0x30;
        if (idx >= nimages)
            return 0;
    }

    DirectX_ScratchImage_Release((MemoryManager*)resultImage);
    return 0x80004005;
}

// sub_1410291b0  name: DirectX::ComputeMSE  // src: FO4_PDB (?ComputeMSE@DirectX@@YAJAEBUImage@1@0AEAMPEAM@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 3.1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410291b0: DirectXTex ComputeMSE wrapper handling compressed DXGI formats
// static
int DirectX::ComputeMSE(Struct_141028970* self /* src: GUESS (medium) */, Struct_141028970* image2 /* src: GUESS (medium) */, void* mse__p, void* mseV__p) {
    SKD_FN(1410291b0);
    Opaque_1410291b0_mse* mse /* src: GUESS (medium) */ = (Opaque_1410291b0_mse*)mse__p;
    Opaque_1410291b0_mseV* mseV /* src: GUESS (medium) */ = (Opaque_1410291b0_mseV*)mseV__p;
    if (!self->unk28 || !image2->unk28)
        return 0x80004003;

    if (*(uint64_t*)self != *(uint64_t*)image2 || self->height != image2->height)
        return 0x80070057;

    if (IsCompressed(self->format)) {
        if (IsCompressed(image2->format)) {
            ScratchImage img1;  // src: GUESS (medium)
            int hr = DirectX_Decompress_28190(self, 2, &img1.m0);  // src: GUESS (medium)
            if (hr >= 0) {
                ScratchImage img2;  // src: GUESS (medium)
                hr = DirectX_Decompress_28190(image2, 2, &img2.m0);
                if (hr >= 0) {
                    char* pixelsFirst = (char*)((void* (*)(const void* p, unsigned long long a2, unsigned long long a3, unsigned long long a4))DirectX_ScratchImage_GetImage)(&img1.m0, 0, 0, 0);  // src: GUESS (medium)
                    char* pixelsSecond = (char*)((void* (*)(const void* p, unsigned long long a2, unsigned long long a3, unsigned long long a4))DirectX_ScratchImage_GetImage)(&img2.m0, 0, 0, 0);  // src: GUESS (medium)
                    if (pixelsFirst && pixelsSecond)
                        hr = DirectX_ComputeMSE(pixelsFirst, pixelsSecond, mse, mseV);
                    else
                        hr = 0x80004003;
                }
            }
            return hr;
        } else {
            ScratchImage img1;  // src: GUESS (medium)
            int hr = DirectX_Decompress_28190(self, 2, &img1.m0);  // src: GUESS (medium)
            if (hr >= 0) {
                char* pixelsFirst = (char*)((void* (*)(const void* p, unsigned long long a2, unsigned long long a3, unsigned long long a4))DirectX_ScratchImage_GetImage)(&img1.m0, 0, 0, 0);  // src: GUESS (medium)
                if (pixelsFirst)
                    hr = DirectX_ComputeMSE(pixelsFirst, image2, mse, mseV);
                else
                    hr = 0x80004003;
            }
            return hr;
        }
    } else {
        if (IsCompressed(image2->format)) {
            ScratchImage img2;  // src: GUESS (medium)
            int hr = DirectX_Decompress_28190(image2, 2, &img2.m0);  // src: GUESS (medium)
            if (hr >= 0) {
                char* pixelsSecond = (char*)((void* (*)(const void* p, unsigned long long a2, unsigned long long a3, unsigned long long a4))DirectX_ScratchImage_GetImage)(&img2.m0, 0, 0, 0);  // src: GUESS (medium)
                if (pixelsSecond)
                    hr = DirectX_ComputeMSE(self, pixelsSecond, mse, mseV);
                else
                    hr = 0x80004003;
            }
            return hr;
        } else {
            return DirectX_ComputeMSE(self, image2, mse, mseV);
        }
    }
}

// sub_1410296d0  name: DirectX::IsSupportedTexture  // src: FO4_PDB (?IsSupportedTexture@DirectX@@YA_NPEAUID3D11Device@@AEBUTexMetadata@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 7.1)
// sub_1410296d0: validates texture format, dimensions, and array size against ID3D11Device feature level and format support.
// static
bool DirectX::IsSupportedTexture(void* device /* src: GUESS (high) */, void* desc__p) {
    SKD_FN(1410296d0);
    const TexDesc* desc /* src: GUESS (high) */ = (const TexDesc*)desc__p;
    if (!device)
        return false;

    // Feature level reported by the device (vtable slot 0x128).
    int featureLevel = (*(int (**)(void*))(*(char**)device + 0x128))(device);  // src: GUESS (high)
    int fmt = desc->format;  // src: GUESS (medium)

    if ((uint32_t)(fmt - 1) > 0x62)
        return false;

    if (fmt >= 0x4F) {
        if (fmt <= 0x54) {
            if (featureLevel < 0xA000)
                return false;
        } else if ((uint32_t)(fmt - 0x5E) <= 5) {
            if (featureLevel < 0xB000)
                return false;
        }
    }

    if (desc->mipLevels > 0xF)
        return false;

    uint64_t arraySize = desc->arraySize;  // src: GUESS (high)
    uint64_t width = desc->width;  // src: GUESS (high)
    uint64_t height = desc->height;  // src: GUESS (high)
    uint64_t depth = desc->depth;  // src: GUESS (high)

    // Format support flags filled in by the device (vtable slot 0xE8).
    uint32_t support = 0;  // src: GUESS (medium)
    (*(long (**)(void*, int, uint32_t*))(*(char**)device + 0xE8))(device, fmt, &support);

    switch (desc->dimension) {
    case 2:
        if ((support & 0x10) == 0)
            return false;
        if (arraySize > 0x800 || width > 0x4000)
            return false;
        if (featureLevel < 0xB000) {
            if (arraySize > 0x200 || width > 0x2000)
                return false;
            if (featureLevel < 0xA000) {
                if (arraySize > 1 || width > 0x1000)
                    return false;
                if (featureLevel < 0x9300 && width > 0x800)
                    return false;
            }
        }
        return true;

    case 3:
        if ((desc->miscFlags & 4) != 0) {
            if ((support & 0x80) == 0)
                return false;
            if (arraySize > 0x800 || width > 0x4000 || height > 0x4000)
                return false;
            if (featureLevel < 0xB000) {
                if (arraySize > 0x200 || width > 0x2000 || height > 0x2000)
                    return false;
                if (featureLevel < 0xA100 && arraySize != 6)
                    return false;
                if (featureLevel < 0xA000) {
                    if (width > 0x1000 || height > 0x1000)
                        return false;
                    if (featureLevel < 0x9300 && (width > 0x200 || height > 0x200))
                        return false;
                }
            }
        } else {
            if ((support & 0x20) == 0)
                return false;
            if (arraySize > 0x800 || width > 0x4000 || height > 0x4000)
                return false;
            if (featureLevel < 0xB000) {
                if (arraySize > 0x200 || width > 0x2000 || height > 0x2000)
                    return false;
                if (featureLevel < 0xA000) {
                    if (arraySize > 1 || width > 0x1000 || height > 0x1000)
                        return false;
                    if (featureLevel < 0x9300 && (width > 0x800 || height > 0x800))
                        return false;
                }
            }
        }
        return true;

    case 4:
        if ((support & 0x40) == 0)
            return false;
        if (arraySize > 1 || width > 0x800 || height > 0x800 || depth > 0x800)
            return false;
        if (featureLevel < 0xA000 && (width > 0x100 || height > 0x100 || depth > 0x100))
            return false;
        return true;

    default:
        return false;
    }
}

// sub_14102bc90  name: DirectX::Convert  // src: FO4_PDB (?Convert@DirectX@@YAJAEBUImage@1@W4DXGI_FORMAT@@KMAEAVScratchImage@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 5.9)
// sub_14102bc90: validates a pair of ids, initialises a context via sub_141020e20/sub_141021930, dispatches to one of four worker routines.
// static
int DirectX::Convert(Struct_14102bc90* self /* src: GUESS (low) */, int targetId /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, float scale /* src: GUESS (low) */, void* ctx__p) {
    SKD_FN(14102bc90);
    Opaque_14102bc90_ctx* ctx /* src: GUESS (medium) */ = (Opaque_14102bc90_ctx*)ctx__p;
    int currentId = self->format;  // src: GUESS (medium)
    long long outA[2];  // src: GUESS (low)
    long long outB[2];  // src: GUESS (low)
    // reject identical ids and out-of-range target (E_INVALIDARG)
    if (currentId == targetId || (unsigned)(targetId - 1) > 0x62)
        return 0x80070057;
    // missing required pointer (E_POINTER)
    if (!self->unk28)
        return 0x80004003;
    // ids in reserved ranges are not supported (ERROR_NOT_SUPPORTED)
    if ((currentId >= 0x46 && (currentId <= 0x54 || (unsigned)(currentId - 0x5E) <= 5)) || (targetId >= 0x46 && (targetId <= 0x54 || (unsigned)(targetId - 0x5E) <= 5)) || DirectX_IsTypeless_28460(currentId) || DirectX_IsTypeless_28460(targetId))
        return 0x80070032;
    if (*(unsigned long long*)self > 0xFFFFFFFFull)
        return 0x80070057;
    unsigned long long limit = self->height;  // src: GUESS (low)
    if (limit > 0xFFFFFFFFull)
        return 0x80070057;
    int initResult = DirectX_ScratchImage_Initialize2D(ctx, targetId, (void*)*(unsigned long long*)self, (void*)limit, (void*)1, 1);  // src: GUESS (low)
    if (initResult >= 0) {
        Opaque_14102bc90_ctxPtr* ctxPtr = (Opaque_14102bc90_ctxPtr*)((void* (*)(const void* p, unsigned long long b, unsigned long long c, unsigned long long d))DirectX_ScratchImage_GetImage)(ctx, 0, 0, 0);  // src: GUESS (medium)
        if (ctxPtr) {
            int dispatchResult;  // src: GUESS (medium)
            if (DirectX_DXGIToWIC(self->format, outA)) {
                if (DirectX_DXGIToWIC(targetId, outB))
                    dispatchResult = sub_1410312d0(self, outA, outB, flags, scale, ctxPtr);  // src: GUESS (low)
                else
                    dispatchResult = DirectX_ConvertUsingWIC_30d30((char*)self, outA, flags, scale, ctxPtr);  // src: GUESS (low)
            } else if (DirectX_DXGIToWIC(targetId, outB)) {
                dispatchResult = DirectX_ConvertUsingWIC_30ff0(self, outB, flags, scale, ctxPtr);  // src: GUESS (low)
            } else {
                dispatchResult = DirectX_ConvertSurface(self, flags, ctxPtr);  // src: GUESS (low)
            }
            if (dispatchResult >= 0)
                return 0;
            // dispatch failed: release the context before returning the error
            DirectX_ScratchImage_Release((MemoryManager*)ctx);
            return dispatchResult;  // src: GUESS (low)
        } else {
            DirectX_ScratchImage_Release((MemoryManager*)ctx);
            return 0x80004003;
        }
    }
    return initResult;  // src: GUESS (low)
}

// sub_14102be80  name: DirectX::Convert  // src: FO4_PDB (?Convert@DirectX@@YAJPEBUImage@1@_KAEBUTexMetadata@1@W4DXGI_FORMAT@@KMAEAVScratchImage@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.7)
// sub_14102be80: converts an array of images to a target DXGI format into a ScratchImage.
// static
int DirectX::Convert_14102be80(void* srcImages__p, size_t nimages /* src: GUESS (high) */, void* metadata__p, unsigned int format /* src: GUESS (high) */, unsigned int filter /* src: GUESS (medium) */, float threshold /* src: GUESS (medium) */, Struct_141020b60* image /* src: GUESS (medium) */) {
    SKD_FN(14102be80);
    const Image* srcImages /* src: GUESS (high) */ = (const Image*)srcImages__p;
    const TexMetadata_14102be80* metadata /* src: GUESS (high) */ = (const TexMetadata_14102be80*)metadata__p;
    // E_INVALIDARG
    if (!srcImages || !nimages)
        return 0x80070057;

    unsigned int srcFormat = metadata->format;  // src: GUESS (high) (format of the source metadata)
    if (srcFormat == format || (format - 1u) > 0x62u)
        return 0x80070057;

    // E_NOTIMPL: block-compressed or otherwise unsupported formats
    if (IsBlockedFormat(srcFormat) ||
        IsBlockedFormat(format) ||
        DirectX_IsTypeless_28460(srcFormat) ||
        DirectX_IsTypeless_28460(format)) {
        return 0x80070032;
    }

    if (metadata->width > 0xFFFFFFFFull || metadata->height > 0xFFFFFFFFull)
        return 0x80070057;

    TexMetadata_14102be80 mdata2 = *metadata;  // src: GUESS (medium) (working copy with target format)
    mdata2.format = format;
    int hr = DirectX_ScratchImage_Initialize(image, &mdata2);  // src: GUESS (medium) (hr holds the HRESULT)
    if (hr < 0)
        return hr;

    // image[0] is the image count of the destination ScratchImage
    if (nimages != (size_t)image->unk00) {
        DirectX_ScratchImage_Release((MemoryManager*)image);
        return 0x80004005;  // E_FAIL
    }

    Image* dimages = (Image*)image->images;  // src: GUESS (medium) (destination image array)
    if (!dimages) {
        DirectX_ScratchImage_Release((MemoryManager*)image);
        return 0x80004003;  // E_POINTER
    }

    ConvParams srcParams;  // src: GUESS (medium) (conversion params for source format)
    bool isSrcSpecial = DirectX_DXGIToWIC(metadata->format, &srcParams);  // src: GUESS (medium) (source format needs special path)
    ConvParams dstParams;  // src: GUESS (medium) (conversion params for target format)
    bool isDstSpecial = DirectX_DXGIToWIC(format, &dstParams);  // src: GUESS (medium) (target format needs special path)

    for (size_t idx = 0; idx < nimages; ++idx) {  // src: GUESS (high) (loop index over image array)
        const Image* s = &srcImages[idx];  // src: GUESS (high) (source image at idx)
        if (s->format != metadata->format) {
            DirectX_ScratchImage_Release((MemoryManager*)image);
            return 0x80004005;  // E_FAIL
        }

        if (s->width > 0xFFFFFFFFull || s->height > 0xFFFFFFFFull) {
            DirectX_ScratchImage_Release((MemoryManager*)image);
            return 0x80004005;  // E_FAIL
        }

        Image* d = &dimages[idx];  // src: GUESS (high) (destination image at idx)
        if (s->width != d->width || s->height != d->height) {
            DirectX_ScratchImage_Release((MemoryManager*)image);
            return 0x80004005;  // E_FAIL
        }

        if (isSrcSpecial) {
            if (isDstSpecial)
                hr = sub_1410312d0(s, &srcParams, &dstParams, filter, threshold, d);
            else
                hr = ((int (*)(void* src, void* params, unsigned int flags, float threshold, void* dst))DirectX_ConvertUsingWIC_30d30)((void*)s, &srcParams, filter, threshold, d);
        } else if (isDstSpecial) {
            hr = DirectX_ConvertUsingWIC_30ff0(s, &dstParams, filter, threshold, d);
        } else {
            hr = DirectX_ConvertSurface(s, filter, d);
        }

        if (hr < 0) {
            DirectX_ScratchImage_Release((MemoryManager*)image);
            return hr;
        }
    }

    return 0;
}

// sub_14102c160  name: DirectX::_GetConvertFlags  // src: FO4_PDB (?_GetConvertFlags@DirectX@@YAKW4DXGI_FORMAT@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 11.1)
// static
unsigned int DirectX::_GetConvertFlags(int key /* src: GUESS (high) */) {
    SKD_FN(14102c160);
    int searchKey;  // src: GUESS (medium) bsearch key storage
    s64 keyPad0;  // src: GUESS (low) zeroed padding of the search key slot
    s64 keyPad1;  // src: GUESS (low) zeroed padding of the search key slot
    searchKey = key;
    keyPad0 = 0;
    keyPad1 = 0;
    // table entries are 0x18 bytes; the result dword sits at +0x10 of the matched entry
    unsigned int* match = (unsigned int*)bsearch_s(&searchKey, Table_DirectX_ConvertScanline, 0x49, 0x18, CompareFormats, nullptr);  // src: GUESS (low)
    if (match)
        return match[4];  // src: GUESS (low)
    return 0;
}

// sub_14102c1c0  name: DirectX::_CopyScanline  // src: FO4_PDB (?_CopyScanline@DirectX@@YAXPEAX_KPEBX1W4DXGI_FORMAT@@K@Z, matched within its source file (tools: small pool), confidence: medium: score 19.3, gap 15.3)
// locals: src: GUESS (confidence: medium) (named from their use)
// Pixel-buffer channel fixup used when converting between texture formats: copies dstSize bytes from src
// (capped by srcCount) into dst -- or, when dst == src, edits in place -- forcing the missing alpha/high bits to
// "opaque" for the destination format fmt when bit 0 of flags is set:
//   1..4 (4 x 32-bit channels): channel 3 := 1.0f (fmt 2) / 0xFFFFFFFF / 0x7FFFFFFF (fmt 4);
//   9..14 (4 x 16-bit): channel 3 := 0x3C00 (half 1.0) / 0x7FFF / 0xFFFF;
//   0x17..0x19, 0x59: OR 0xC0000000; 0x1b..0x20, 0x57, 0x5a, 0x5b: top byte := 0x7F/0xFF;
//   0x41: fill 0xFF; 0x56: OR 0x8000 on 16-bit words.
// Everything else (or bit 0 clear) is a plain bounded copy via sub_141031520.
// static
void DirectX::_CopyScanline(unsigned* dst /* src: GUESS (medium) */, size_t dstSize /* src: GUESS (medium) */, unsigned* src /* src: GUESS (medium) */, size_t srcCount /* src: GUESS (medium) */, int fmt /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    SKD_FN(14102c1c0);
    size_t copyLen = dstSize;  // src: GUESS (medium)
    if (flags & 1) {
        switch (fmt) {
        case 1:
        case 2:
        case 3:
        case 4: {
            unsigned fillVal;  // src: GUESS (medium)
            if (fmt == 2) {
                fillVal = 0x3F800000;
            } else {
                fillVal = 0xFFFFFFFF;
                if (fmt == 4) fillVal = 0x7FFFFFFF;
            }
            if (dst == src) {
                if (copyLen) {
                    size_t remaining = ((copyLen - 1) >> 4) + 1;  // src: GUESS (medium)
                    do {
                        dst[3] = fillVal;
                        dst += 4;
                        --remaining;
                    } while (remaining);
                }
            } else {
                if (srcCount < copyLen) copyLen = srcCount;
                if (copyLen) {
                    size_t remaining = ((copyLen - 1) >> 4) + 1;  // src: GUESS (medium)
                    do {
                        int px = *src;  // src: GUESS (medium)
                        src += 4;
                        *dst = px;
                        dst += 4;
                        dst[-3] = src[-3];
                        dst[-2] = src[-2];
                        dst[-1] = fillVal;
                        --remaining;
                    } while (remaining);
                }
            }
            break;
        }
        case 9:
        case 0xA:
        case 0xB:
        case 0xC:
        case 0xD:
        case 0xE: {
            short fill16;  // src: GUESS (medium)
            if (fmt == 0xA) {
                fill16 = 0x3C00;
            } else {
                short fill16Alt = 0x7FFF;  // src: GUESS (medium)
                if ((unsigned)(fmt - 0xD) > 1) fill16Alt = 0xFFFF;
                fill16 = fill16Alt;
            }
            if (dst == src) {
                if (copyLen) {
                    size_t remaining = ((copyLen - 1) >> 3) + 1;  // src: GUESS (medium)
                    do {
                        *((short*)dst + 3) = fill16;
                        dst += 2;
                        --remaining;
                    } while (remaining);
                }
            } else {
                if (srcCount < copyLen) copyLen = srcCount;
                if (copyLen) {
                    size_t remaining = ((copyLen - 1) >> 3) + 1;  // src: GUESS (medium)
                    do {
                        short pixelWord = *(short*)src;  // src: GUESS (medium)
                        src += 2;
                        *(short*)dst = pixelWord;
                        dst += 2;
                        *((short*)dst - 3) = *((short*)src - 3);
                        *((short*)dst - 2) = *((short*)src - 2);
                        *((short*)dst - 1) = fill16;
                        --remaining;
                    } while (remaining);
                }
            }
            break;
        }
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x59:
            if (dst == src) {
                if (dstSize) {
                    size_t remaining = ((dstSize - 1) >> 2) + 1;  // src: GUESS (medium)
                    do {
                        *dst++ |= 0xC0000000;
                        --remaining;
                    } while (remaining);
                }
            } else {
                if (srcCount < dstSize) copyLen = srcCount;
                if (copyLen) {
                    for (size_t i = 0; i < copyLen; i += 4) dst[i / 4] = src[i / 4] | 0xC0000000;  // src: GUESS (medium)
                }
            }
            break;
        case 0x1B:
        case 0x1C:
        case 0x1D:
        case 0x1E:
        case 0x1F:
        case 0x20:
        case 0x57:
        case 0x5A:
        case 0x5B: {
            unsigned hiMask = 0x7F000000;  // src: GUESS (medium)
            if ((unsigned)(fmt - 0x1F) > 1) hiMask = 0xFF000000;
            if (dst == src) {
                if (dstSize) {
                    size_t remaining = ((dstSize - 1) >> 2) + 1;  // src: GUESS (medium)
                    do {
                        *dst &= 0xFFFFFFu;
                        _ReadWriteBarrier();
                        *dst++ |= hiMask;
                        --remaining;
                    } while (remaining);
                }
            } else {
                if (srcCount < dstSize) copyLen = srcCount;
                if (copyLen) {
                    for (size_t j = 0; j < copyLen; j += 4) dst[j / 4] = hiMask | (src[j / 4] & 0xFFFFFF);  // src: GUESS (medium)
                }
            }
            break;
        }
        case 0x41:
            memset(dst, 0xFF, dstSize);
            break;
        case 0x56:
            if (dst == src) {
                if (dstSize) {
                    size_t remaining = ((dstSize - 1) >> 1) + 1;  // src: GUESS (medium)
                    do {
                        *(unsigned short*)dst |= 0x8000u;
                        dst = (unsigned*)((Struct_14102c1c0_dst*)dst)->unk02;
                        --remaining;
                    } while (remaining);
                }
            } else {
                if (srcCount < dstSize) copyLen = srcCount;
                if (copyLen) {
                    for (size_t k = 0; k < copyLen; k += 2)  // src: GUESS (medium)
                        *(unsigned short*)((char*)dst + k) = *(unsigned short*)((char*)src + k) | 0x8000;
                }
            }
            break;
        default:
            goto plain_copy;
        }
    } else {
    plain_copy:
        if (dst != src) {
            size_t copyCount = dstSize;  // src: GUESS (medium)
            if (srcCount < dstSize) copyCount = srcCount;
            crt_memcpy_s_31520(dst, dstSize, src, copyCount);
        }
    }
}

// sub_14102c560  name: DirectX::_SwizzleScanline  // src: FO4_PDB (?_SwizzleScanline@DirectX@@YAXPEAX_KPEBX1W4DXGI_FORMAT@@K@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 5.8)
// static
long long DirectX::_SwizzleScanline(unsigned* dst /* src: GUESS (high) */, u64 dstSize /* src: GUESS (high) */, unsigned* src /* src: GUESS (high) */, u64 srcSize /* src: GUESS (high) */, int format /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    SKD_FN(14102c560);
    u64 count = dstSize;  // src: GUESS (medium) -- dstSize clamped to srcSize below
    unsigned* outPtr = dst;  // src: GUESS (high) -- walks dst for in-place path
    long long ret = format - 0x17;  // src: GUESS (medium)
    switch (format) {
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x59:
        if ((flags & 2) == 0)
            goto LABEL_33;
        if (dst == src) {
            if (dstSize) {
                unsigned long long wordCount = ((dstSize - 1) >> 2) + 1;  // src: GUESS (medium)
                do {
                    unsigned texel = *outPtr++;  // src: GUESS (medium)
                    unsigned alphaMask = 0xC0000000;  // src: GUESS (medium)
                    if ((flags & 1) == 0)
                        alphaMask = texel & 0xC0000000;
                    ret = (unsigned short)(texel & 0x3FF) << 0x14;
                    outPtr[-1] = (texel & 0xFFC00) | (unsigned)ret | ((texel >> 0x14) & 0x3FF) | alphaMask;
                    --wordCount;
                } while (wordCount);
            }
        } else {
            if (srcSize < dstSize)
                count = srcSize;
            if (count) {
                for (unsigned long long byteOff = 0; byteOff < count; byteOff += 4) {  // src: GUESS (medium)
                    unsigned alphaMask = 0xC0000000;  // src: GUESS (medium)
                    if ((flags & 1) == 0)
                        alphaMask = src[byteOff / 4] & 0xC0000000;
                    ret = (src[byteOff / 4] & 0x3FF) << 0x14;
                    dst[byteOff / 4] = (src[byteOff / 4] & 0xFFC00) | (unsigned)ret | ((src[byteOff / 4] >> 0x14) & 0x3FF) | alphaMask;
                }
            }
        }
        break;
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x57:
    case 0x58:
    case 0x5A:
    case 0x5B:
    case 0x5C:
    case 0x5D:
        if (dst == src) {
            if (dstSize) {
                unsigned long long wordCount = ((dstSize - 1) >> 2) + 1;  // src: GUESS (medium)
                do {
                    int texel = (int)*outPtr++;  // src: GUESS (medium)
                    unsigned alphaMask = 0xFF000000;  // src: GUESS (medium)
                    if ((flags & 1) == 0)
                        alphaMask = (unsigned)texel & 0xFF000000;
                    ret = (unsigned char)texel << 0x10;
                    outPtr[-1] = ((unsigned)texel & 0xFF00) | (unsigned)ret | ((unsigned)texel >> 16 & 0xFF) | alphaMask;
                    --wordCount;
                } while (wordCount);
            }
        } else {
            if (srcSize < dstSize)
                count = srcSize;
            if (count) {
                for (unsigned long long byteOff = 0; byteOff < count; byteOff += 4) {  // src: GUESS (medium)
                    unsigned alphaMask = 0xFF000000;  // src: GUESS (medium)
                    if ((flags & 1) == 0)
                        alphaMask = src[byteOff / 4] & 0xFF000000;
                    ret = (unsigned char)src[byteOff / 4] << 0x10;
                    dst[byteOff / 4] = (src[byteOff / 4] & 0xFF00) | (unsigned)ret | ((src[byteOff / 4] >> 16) & 0xFF) | alphaMask;
                }
            }
        }
        break;
    default:
        ret = (unsigned)(format - 0x17);
    LABEL_33:
        if (dst != src) {
            unsigned long long copySize = dstSize;  // src: GUESS (medium)
            if (srcSize < dstSize)
                copySize = srcSize;
            ret = ((long long (*)(unsigned* dst, unsigned long long dstSize, unsigned* src, unsigned long long n))crt_memcpy_s_31520)(dst, dstSize, src, copySize);  // src: GUESS (low)
        }
        break;
    }
    return ret;  // src: GUESS (low)
}

// sub_14102c820  name: DirectX::_ExpandScanline  // src: FO4_PDB (?_ExpandScanline@DirectX@@YA_NPEAX_KW4DXGI_FORMAT@@PEBX12K@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 12.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14102c820: DirectXTex _ExpandScanline (B5G6R5_UNORM / B5G5R5A1_UNORM -> R8G8B8A8_UNORM)
// static
bool DirectX::_ExpandScanline(void* pDestination__p, size_t outSize, int outFormat, void* pSource__p, size_t inSize, int inFormat, uint32_t tflags) {
    SKD_FN(14102c820);
    Opaque_14102c820_pDestination* pDestination = (Opaque_14102c820_pDestination*)pDestination__p;
    const Opaque_14102c820_pSource* pSource = (const Opaque_14102c820_pSource*)pSource__p;
    switch (inFormat) {
    case 0x55:  // DXGI_FORMAT_B5G6R5_UNORM
        if (outFormat != 0x1C)  // DXGI_FORMAT_R8G8B8A8_UNORM
            return false;
        {
            const uint16_t* sPtr = reinterpret_cast<const uint16_t*>(pSource);
            uint32_t* dPtr = reinterpret_cast<uint32_t*>(pDestination);
            for (size_t icount = 0, ocount = 0; (icount < inSize) && (ocount < outSize); icount += 2, ocount += 4) {
                uint16_t t = *(sPtr++);
                uint32_t redGreenBits = ((t & 0xf800u) >> 8) | ((t & 0xe000u) >> 13);
                uint32_t greenBlueBits = ((t & 0x07e0u) << 5) | ((t & 0x0600u) >> 1);
                uint32_t alphaBits = ((t & 0x001fu) << 19) | ((t & 0x001cu) << 14);
                *(dPtr++) = redGreenBits | greenBlueBits | alphaBits | 0xff000000u;
            }
            return true;
        }

    case 0x56:  // DXGI_FORMAT_B5G5R5A1_UNORM
        if (outFormat != 0x1C)  // DXGI_FORMAT_R8G8B8A8_UNORM
            return false;
        {
            const uint16_t* sPtr = reinterpret_cast<const uint16_t*>(pSource);
            uint32_t* dPtr = reinterpret_cast<uint32_t*>(pDestination);
            for (size_t icount = 0, ocount = 0; (icount < inSize) && (ocount < outSize); icount += 2, ocount += 4) {
                uint16_t t = *(sPtr++);
                uint32_t redGreenBits = ((t & 0x7c00u) >> 7) | ((t & 0x7000u) >> 12);
                uint32_t greenBlueBits = ((t & 0x03e0u) << 6) | ((t & 0x0380u) << 1);
                uint32_t alphaBits = ((t & 0x001fu) << 19) | ((t & 0x001cu) << 14);
                uint32_t ta = (tflags & 0x1u) ? 0xff000000u : ((t & 0x8000u) ? 0xff000000u : 0u);
                *(dPtr++) = redGreenBits | greenBlueBits | alphaBits | ta;
            }
            return true;
        }
    }
    return false;
}

// sub_14102c9d0  name: DirectX::_LoadScanline  // src: FO4_PDB (?_LoadScanline@DirectX@@YA_NPEAT__m128@@_KPEBX1W4DXGI_FORMAT@@@Z, matched within its source file (tools: small pool), confidence: medium: score 25.9, gap 8.3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14102c9d0: unpacks a scanline of DXGI format pixels into __m128 (float4) vectors
// static
bool DirectX::_LoadScanline(void* a1__p, size_t destCount /* src: GUESS (medium) */, const void* source /* src: GUESS (medium) */, size_t sourceBytes /* src: GUESS (medium) */, int format /* src: GUESS (medium) */) {
    SKD_FN(14102c9d0);
    __m128* dest = (__m128*)a1__p;
    if (!dest)
        return false;

    size_t maxBytes = destCount << 4;
    __m128* out = dest;
    __m128* outEnd = (__m128*)((char*)dest + maxBytes);
    const uint8_t* src = (const uint8_t*)source;

    switch (format) {
    case 2: {
        size_t copyBytes = (sourceBytes > maxBytes) ? maxBytes : sourceBytes;
        ((int (*)(void* dest, size_t destCount, const void* source, size_t sourceBytes))crt_memcpy_s_31520)(dest, maxBytes, source, copyBytes);
        return true;
    }
    case 3: {
        if (sourceBytes < 0x10)
            return false;
        for (size_t i = 0; i < sourceBytes; i += 0x10) {
            if (out >= outEnd)
                break;
            __m128 bits = _mm_castsi128_ps(_mm_loadu_si128((const __m128i*)(src + i)));
            __m128 signMask = _mm_and_ps(bits, kMask_AllS_copy2);
            __m128 magnitude = _mm_xor_ps(signMask, bits);
            signMask = _mm_and_ps(_mm_castsi128_ps(_mm_srai_epi32(_mm_castps_si128(signMask), 31)), kVec4_2p147484e9_copy2);
            *out++ = _mm_add_ps(signMask, _mm_cvtepi32_ps(_mm_castps_si128(magnitude)));
        }
        return true;
    }
    case 4: {
        if (sourceBytes < 0x10)
            return false;
        for (size_t i = 0; i < sourceBytes; i += 0x10) {
            if (out >= outEnd)
                break;
            __m128i bits = _mm_loadu_si128((const __m128i*)(src + i));
            *out++ = _mm_cvtepi32_ps(bits);
        }
        return true;
    }
    case 6: {
        if (sourceBytes < 0xC)
            return false;
        const float* p = (const float*)src;
        for (size_t i = 0; i < sourceBytes; i += 0xC) {
            const float* cur = p;
            p += 3;
            if (out >= outEnd)
                break;
            __m128 lo = _mm_castpd_ps(_mm_load_sd((const double*)cur));
            __m128 hi = _mm_load_ss(cur + 2);
            __m128 v = _mm_movelh_ps(lo, hi);
            __m128 mask = kMask_FFF0_copy3;
            *out++ = _mm_or_ps(_mm_and_ps(v, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 7: {
        if (sourceBytes < 0xC)
            return false;
        const float* p = (const float*)src;
        for (size_t i = 0; i < sourceBytes; i += 0xC) {
            __m128 lo = _mm_castpd_ps(_mm_load_sd((const double*)p));
            __m128 hi = _mm_load_ss(p + 2);
            p += 3;
            __m128 signMask = _mm_movelh_ps(lo, hi);
            __m128 lane = _mm_and_ps(signMask, kMask_AllS_copy2);
            __m128 bits = _mm_xor_ps(lane, signMask);
            lane = _mm_castsi128_ps(_mm_srai_epi32(_mm_castps_si128(lane), 31));
            if (out >= outEnd)
                break;
            lane = _mm_and_ps(lane, kVec4_2p147484e9_copy2);
            __m128 mask = kMask_FFF0_copy3;
            lane = _mm_add_ps(lane, _mm_cvtepi32_ps(_mm_castps_si128(bits)));
            *out++ = _mm_or_ps(_mm_and_ps(lane, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 8: {
        if (sourceBytes < 0xC)
            return false;
        const float* p = (const float*)src;
        for (size_t i = 0; i < sourceBytes; i += 0xC) {
            __m128 lo = _mm_castpd_ps(_mm_load_sd((const double*)p));
            __m128 hi = _mm_load_ss(p + 2);
            p += 3;
            __m128 signMask = _mm_movelh_ps(lo, hi);
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FFF0_copy3;
            __m128 magnitude = _mm_cvtepi32_ps(_mm_castps_si128(signMask));
            *out++ = _mm_or_ps(_mm_and_ps(magnitude, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0xA: {
        if (sourceBytes < 8)
            return false;
        const uint16_t* p = (const uint16_t*)src;
        for (size_t i = 0; i < sourceBytes; i += 8, p += 4) {
            if (out >= outEnd)
                break;
            __m128 firstHalf = _mm_set_ss(HalfToFloat(p[0]));
            __m128 secondHalf = _mm_set_ss(HalfToFloat(p[1]));
            __m128 thirdHalf = _mm_set_ss(HalfToFloat(p[2]));
            __m128 fourthHalf = _mm_set_ss(HalfToFloat(p[3]));
            __m128 r = _mm_shuffle_ps(firstHalf, firstHalf, 0xE1);
            r = _mm_move_ss(r, secondHalf);
            r = _mm_shuffle_ps(r, r, 0xC6);
            r = _mm_move_ss(r, thirdHalf);
            r = _mm_shuffle_ps(r, r, 0x27);
            r = _mm_move_ss(r, fourthHalf);
            *out++ = _mm_shuffle_ps(r, r, 0x39);
        }
        return true;
    }
    case 0xB: {
        if (sourceBytes < 8)
            return false;
        for (size_t i = 0; i < sourceBytes; i += 8) {
            if (out >= outEnd)
                break;
            __m128d d = _mm_load_sd((const double*)(src + i));
            __m128 v = _mm_castpd_ps(_mm_shuffle_pd(d, d, 0));
            v = _mm_xor_ps(_mm_and_ps(v, kInt4_ffff_ffff_ffff0000_ffff0000), kMask_00SS);
            __m128 f = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_0_0_2p147484e9_2p147484e9), kInt4_37800080_37800080_2f800080_2f800080);
            *out++ = _mm_shuffle_ps(f, f, 0xD8);
        }
        return true;
    }
    case 0xC: {
        if (sourceBytes < 8)
            return false;
        for (size_t i = 0; i < sourceBytes; i += 8) {
            if (out >= outEnd)
                break;
            __m128d d = _mm_load_sd((const double*)(src + i));
            __m128 v = _mm_castpd_ps(_mm_shuffle_pd(d, d, 0));
            v = _mm_xor_ps(_mm_and_ps(v, kInt4_ffff_ffff_ffff0000_ffff0000), kMask_00SS);
            __m128 f = _mm_add_ps(_mm_mul_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_1_1_1p525879em5_1p525879em5), kVec4_0_0_32768_32768);
            *out++ = _mm_shuffle_ps(f, f, 0xD8);
        }
        return true;
    }
    case 0xD: {
        if (sourceBytes < 8)
            return false;
        for (size_t i = 0; i < sourceBytes; i += 8) {
            if (out >= outEnd)
                break;
            __m128d d = _mm_load_sd((const double*)(src + i));
            __m128 v = _mm_castpd_ps(_mm_shuffle_pd(d, d, 0));
            v = _mm_xor_ps(_mm_and_ps(v, kInt4_ffff_ffff_ffff0000_ffff0000), kInt4_8000_8000_0_0);
            __m128 f = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_Neg32768_Neg32768_0_0), kInt4_38000100_38000100_30000100_30000100);
            *out++ = _mm_max_ps(_mm_shuffle_ps(f, f, 0xD8), kVec4_Neg1_copy2);
        }
        return true;
    }
    case 0xE: {
        if (sourceBytes < 8)
            return false;
        for (size_t i = 0; i < sourceBytes; i += 8) {
            if (out >= outEnd)
                break;
            __m128d d = _mm_load_sd((const double*)(src + i));
            __m128 v = _mm_castpd_ps(_mm_shuffle_pd(d, d, 0));
            v = _mm_xor_ps(_mm_and_ps(v, kInt4_ffff_ffff_ffff0000_ffff0000), kInt4_8000_8000_0_0);
            __m128 f = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_Neg32768_Neg32768_0_0), kVec4_1_1_1p525879em5_1p525879em5);
            *out++ = _mm_shuffle_ps(f, f, 0xD8);
        }
        return true;
    }
    case 0x10: {
        if (sourceBytes < 8)
            return false;
        const double* p = (const double*)src;
        for (size_t i = 0; i < sourceBytes; i += 8) {
            const double* cur = p++;
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FF00_copy2;
            __m128 v = _mm_castpd_ps(_mm_load_sd(cur));
            *out++ = _mm_or_ps(_mm_and_ps(v, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x11: {
        if (sourceBytes < 8)
            return false;
        const double* p = (const double*)src;
        for (size_t i = 0; i < sourceBytes; i += 8) {
            __m128 signMask = _mm_castpd_ps(_mm_load_sd(p++));
            __m128 lane = _mm_and_ps(signMask, kMask_AllS_copy2);
            __m128 bits = _mm_xor_ps(lane, signMask);
            lane = _mm_castsi128_ps(_mm_srai_epi32(_mm_castps_si128(lane), 31));
            if (out >= outEnd)
                break;
            lane = _mm_and_ps(lane, kVec4_2p147484e9_copy2);
            __m128 mask = kMask_FF00_copy2;
            lane = _mm_add_ps(lane, _mm_cvtepi32_ps(_mm_castps_si128(bits)));
            *out++ = _mm_or_ps(_mm_and_ps(lane, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x12: {
        if (sourceBytes < 8)
            return false;
        const double* p = (const double*)src;
        for (size_t i = 0; i < sourceBytes; i += 8) {
            __m128 signMask = _mm_castpd_ps(_mm_load_sd(p++));
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FF00_copy2;
            __m128 magnitude = _mm_cvtepi32_ps(_mm_castps_si128(signMask));
            *out++ = _mm_or_ps(_mm_and_ps(magnitude, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x14: {
        if (sourceBytes < 8)
            return false;
        __m128 one = _mm_load_ss(&kFloat_1_copy10);
        for (size_t i = 0; i < sourceBytes; i += 8) {
            if (out >= outEnd)
                break;
            uint8_t b = src[i + 4];
            __m128 d = _mm_load_ss((const float*)(src + i));
            __m128 s = _mm_cvtepi32_ps(_mm_cvtsi32_si128(b));
            *out++ = _mm_unpacklo_ps(_mm_unpacklo_ps(d, _mm_setzero_ps()), _mm_unpacklo_ps(s, one));
        }
        return true;
    }
    case 0x18:
    case 0x59: {
        if (sourceBytes < 4)
            return false;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            if (out >= outEnd)
                break;
            __m128 v = _mm_load_ss((const float*)(src + i));
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_3ff_ffc00_3ff00000_c0000000), kMask_000S);
            *out++ = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_0_0_0_2p147484e9), kInt4_3a802008_35802008_30802008_2faaaaab);
        }
        return true;
    }
    case 0x19: {
        if (sourceBytes < 4)
            return false;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            if (out >= outEnd)
                break;
            __m128 v = _mm_load_ss((const float*)(src + i));
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_3ff_ffc00_3ff00000_c0000000), kMask_000S);
            *out++ = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_0_0_0_2p147484e9), kInt4_3f800000_3a800000_35800000_30800000);
        }
        return true;
    }
    case 0x1A: {
        if (sourceBytes < 4)
            return false;
        unsigned int* p = (unsigned int*)src;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            unsigned int* cur = p++;
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FFF0_copy3;
            __m128 v = DirectX_PackedVector_XMLoadFloat3PK(cur);
            *out++ = _mm_or_ps(_mm_and_ps(v, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x1C:
    case 0x1D: {
        if (sourceBytes < 4)
            return false;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            if (out >= outEnd)
                break;
            __m128 v = _mm_load_ss((const float*)(src + i));
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ff_ff00_ff0000_ff000000_copy3), kMask_000S);
            *out++ = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_0_0_0_2p147484e9), kInt4_3b808081_37808081_33808081_2f808081);
        }
        return true;
    }
    case 0x1E: {
        if (sourceBytes < 4)
            return false;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            if (out >= outEnd)
                break;
            __m128 v = _mm_load_ss((const float*)(src + i));
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ff_ff00_ff0000_ff000000_copy3), kMask_000S);
            *out++ = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_0_0_0_2p147484e9), kVec4_1_0p00390625_1p525879em5_5p960464em8_copy2);
        }
        return true;
    }
    case 0x1F: {
        if (sourceBytes < 4)
            return false;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            if (out >= outEnd)
                break;
            __m128 v = _mm_load_ss((const float*)(src + i));
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ff_ff00_ff0000_ff000000_copy3), kInt4_80_8000_800000_0);
            v = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_Neg128_Neg32768_Neg8388608_0), kInt4_3c010204_38010204_34010204_30010204);
            *out++ = _mm_max_ps(v, kVec4_Neg1_copy2);
        }
        return true;
    }
    case 0x20: {
        if (sourceBytes < 4)
            return false;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            if (out >= outEnd)
                break;
            __m128 v = _mm_load_ss((const float*)(src + i));
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ff_ff00_ff0000_ff000000_copy3), kInt4_80_8000_800000_0);
            *out++ = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_Neg128_Neg32768_Neg8388608_0), kVec4_1_0p00390625_1p525879em5_5p960464em8_copy3);
        }
        return true;
    }
    case 0x22: {
        if (sourceBytes < 4)
            return false;
        const uint16_t* p = (const uint16_t*)src;
        alignas(16) float tmp[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        for (size_t i = 0; i < sourceBytes; i += 4) {
            tmp[0] = HalfToFloat(p[0]);
            tmp[1] = HalfToFloat(p[1]);
            p += 2;
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FF00_copy2;
            __m128 v = _mm_load_ps(tmp);
            *out++ = _mm_or_ps(_mm_and_ps(v, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x23: {
        if (sourceBytes < 4)
            return false;
        const float* p = (const float*)src;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            __m128 v = _mm_load_ss(p++);
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ffff_ffff0000_0_0), kMask_0S00);
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FF00_copy2;
            v = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_0_2p147484e9_0_0), kInt4_37800080_2f800080_0_0);
            *out++ = _mm_or_ps(_mm_and_ps(v, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x24: {
        if (sourceBytes < 4)
            return false;
        const float* p = (const float*)src;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            __m128 v = _mm_load_ss(p++);
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ffff_ffff0000_0_0), kMask_0S00);
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FF00_copy2;
            v = _mm_add_ps(_mm_mul_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_1_1p525879em5_0_0), kVec4_0_32768_0_0);
            *out++ = _mm_or_ps(_mm_and_ps(v, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x25: {
        if (sourceBytes < 4)
            return false;
        const float* p = (const float*)src;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            __m128 v = _mm_load_ss(p++);
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ffff_ffff0000_0_0), kInt4_8000_0_0_0);
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FF00_copy2;
            v = _mm_max_ps(_mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_Neg32768_0_0_0), kInt4_38000100_30000100_0_0), kVec4_Neg1_copy2);
            *out++ = _mm_or_ps(_mm_and_ps(v, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x26: {
        if (sourceBytes < 4)
            return false;
        const float* p = (const float*)src;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            __m128 v = _mm_load_ss(p++);
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ffff_ffff0000_0_0), kInt4_8000_0_0_0);
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FF00_copy2;
            v = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_Neg32768_0_0_0), kVec4_1_1p525879em5_0_0);
            *out++ = _mm_or_ps(_mm_and_ps(v, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x28:
    case 0x29: {
        if (sourceBytes < 4)
            return false;
        const float* p = (const float*)src;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            __m128 v = _mm_load_ss(p++);
            if (out >= outEnd)
                break;
            __m128 mask = kMask_F000_copy3;
            *out++ = _mm_or_ps(_mm_and_ps(v, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x2A: {
        if (sourceBytes < 4)
            return false;
        __m128 scale = _mm_castsi128_ps(_mm_load_si128(&kVec4_1));
        const float* p = (const float*)src;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            __m128 lane = _mm_load_ss(p++);
            __m128 signMask = _mm_and_ps(lane, kMask_AllS_copy2);
            lane = _mm_xor_ps(lane, signMask);
            signMask = _mm_castsi128_ps(_mm_srai_epi32(_mm_castps_si128(signMask), 31));
            if (out >= outEnd)
                break;
            signMask = _mm_and_ps(signMask, kVec4_2p147484e9_copy2);
            __m128 mask = kMask_F000_copy3;
            signMask = _mm_mul_ps(_mm_add_ps(signMask, _mm_cvtepi32_ps(_mm_castps_si128(lane))), scale);
            *out++ = _mm_or_ps(_mm_and_ps(signMask, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x2B: {
        if (sourceBytes < 4)
            return false;
        __m128 scale = _mm_castsi128_ps(_mm_load_si128(&kVec4_1));
        const float* p = (const float*)src;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            __m128 magnitude = _mm_load_ss(p++);
            if (out >= outEnd)
                break;
            __m128 mask = kMask_F000_copy3;
            magnitude = _mm_mul_ps(_mm_cvtepi32_ps(_mm_castps_si128(magnitude)), scale);
            *out++ = _mm_or_ps(_mm_and_ps(magnitude, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x2D: {
        if (sourceBytes < 4)
            return false;
        __m128 one = _mm_load_ss(&kFloat_1_copy10);
        float scale = kFloat_5p960465em8;
        const uint32_t* p = (const uint32_t*)src;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            uint32_t val = *p++;
            if (out >= outEnd)
                break;
            uint32_t hi = val >> 24;
            uint32_t lo = val & 0xFFFFFF;
            __m128 vHi = _mm_cvtepi32_ps(_mm_cvtsi32_si128(hi));
            __m128 vLo = _mm_set_ss((float)(int64_t)lo * scale);
            *out++ = _mm_unpacklo_ps(_mm_unpacklo_ps(vLo, _mm_setzero_ps()), _mm_unpacklo_ps(vHi, one));
        }
        return true;
    }
    case 0x31: {
        if (sourceBytes < 2)
            return false;
        const uint16_t* p = (const uint16_t*)src;
        for (size_t i = 0; i < sourceBytes; i += 2) {
            __m128 v = _mm_load_ss((const float*)p++);
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ff_ff00_0_0_copy3), kMask_000S);
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FF00_copy2;
            v = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_0_0_0_2p147484e9), kVec4_0p003921569_1p531863em5_0_0);
            *out++ = _mm_or_ps(_mm_and_ps(v, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x32: {
        if (sourceBytes < 2)
            return false;
        const uint16_t* p = (const uint16_t*)src;
        for (size_t i = 0; i < sourceBytes; i += 2) {
            __m128 v = _mm_load_ss((const float*)p++);
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ff_ff00_0_0_copy4), kMask_000S);
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FF00_copy2;
            v = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_0_0_0_2p147484e9), kVec4_1_0p00390625_0_0);
            *out++ = _mm_or_ps(_mm_and_ps(v, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x33: {
        if (sourceBytes < 2)
            return false;
        const uint16_t* p = (const uint16_t*)src;
        for (size_t i = 0; i < sourceBytes; i += 2) {
            __m128 v = _mm_load_ss((const float*)p++);
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ff_ff00_0_0), kInt4_80_8000_800000_0);
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FF00_copy2;
            v = _mm_max_ps(_mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_Neg128_Neg32768_Neg8388608_0), kVec4_0p007874016_3p075787em5_0_0), kVec4_Neg1_copy2);
            *out++ = _mm_or_ps(_mm_and_ps(v, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x34: {
        if (sourceBytes < 2)
            return false;
        const uint16_t* p = (const uint16_t*)src;
        for (size_t i = 0; i < sourceBytes; i += 2) {
            __m128 v = _mm_load_ss((const float*)p++);
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ff_ff00_0_0_copy2), kInt4_80_8000_800000_0);
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FF00_copy2;
            v = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_Neg128_Neg32768_Neg8388608_0), kVec4_1_0p00390625_1p525879em5_5p960464em8);
            *out++ = _mm_or_ps(_mm_and_ps(v, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x36: {
        if (sourceBytes < 2)
            return false;
        const uint16_t* p = (const uint16_t*)src;
        for (size_t i = 0; i < sourceBytes; i += 2) {
            if (out >= outEnd)
                break;
            __m128 v = _mm_set_ss(HalfToFloat(*p++));
            *out++ = _mm_unpacklo_ps(_mm_unpacklo_ps(v, _mm_setzero_ps()), kVec4_0_1_0_0);
        }
        return true;
    }
    case 0x37:
    case 0x38: {
        if (sourceBytes < 2)
            return false;
        __m128 scale = _mm_load_ss(&kFloat_1p525902em5);
        for (size_t i = 0; i < sourceBytes; i += 2) {
            if (out >= outEnd)
                break;
            uint16_t w = *(const uint16_t*)(src + i);
            __m128 v = _mm_mul_ss(_mm_cvtepi32_ps(_mm_cvtsi32_si128(w)), scale);
            *out++ = _mm_unpacklo_ps(_mm_unpacklo_ps(v, _mm_setzero_ps()), kVec4_0_1_0_0);
        }
        return true;
    }
    case 0x39: {
        if (sourceBytes < 2)
            return false;
        for (size_t i = 0; i < sourceBytes; i += 2) {
            if (out >= outEnd)
                break;
            uint16_t w = *(const uint16_t*)(src + i);
            __m128 v = _mm_cvtepi32_ps(_mm_cvtsi32_si128(w));
            *out++ = _mm_unpacklo_ps(_mm_unpacklo_ps(v, _mm_setzero_ps()), kVec4_0_1_0_0);
        }
        return true;
    }
    case 0x3A: {
        if (sourceBytes < 2)
            return false;
        __m128 scale = _mm_load_ss(&kFloat_3p051851em5);
        for (size_t i = 0; i < sourceBytes; i += 2) {
            if (out >= outEnd)
                break;
            int16_t w = *(const int16_t*)(src + i);
            __m128 v = _mm_mul_ss(_mm_cvtepi32_ps(_mm_cvtsi32_si128(w)), scale);
            *out++ = _mm_unpacklo_ps(_mm_unpacklo_ps(v, _mm_setzero_ps()), kVec4_0_1_0_0);
        }
        return true;
    }
    case 0x3B: {
        if (sourceBytes < 2)
            return false;
        for (size_t i = 0; i < sourceBytes; i += 2) {
            if (out >= outEnd)
                break;
            int16_t w = *(const int16_t*)(src + i);
            __m128 v = _mm_cvtepi32_ps(_mm_cvtsi32_si128(w));
            *out++ = _mm_unpacklo_ps(_mm_unpacklo_ps(v, _mm_setzero_ps()), kVec4_0_1_0_0);
        }
        return true;
    }
    case 0x3D: {
        if (sourceBytes < 1)
            return false;
        __m128 scale = _mm_load_ss(&kFloat_0p003921569);
        for (size_t i = 0; i < sourceBytes; ++i) {
            if (out >= outEnd)
                break;
            uint8_t b = src[i];
            __m128 v = _mm_mul_ss(_mm_cvtepi32_ps(_mm_cvtsi32_si128(b)), scale);
            *out++ = _mm_unpacklo_ps(_mm_unpacklo_ps(v, _mm_setzero_ps()), kVec4_0_1_0_0);
        }
        return true;
    }
    case 0x3E: {
        if (sourceBytes < 1)
            return false;
        for (size_t i = 0; i < sourceBytes; ++i) {
            if (out >= outEnd)
                break;
            uint8_t b = src[i];
            __m128 v = _mm_cvtepi32_ps(_mm_cvtsi32_si128(b));
            *out++ = _mm_unpacklo_ps(_mm_unpacklo_ps(v, _mm_setzero_ps()), kVec4_0_1_0_0);
        }
        return true;
    }
    case 0x3F: {
        if (sourceBytes < 1)
            return false;
        __m128 scale = _mm_load_ss(&kFloat_0p007874016);
        for (size_t i = 0; i < sourceBytes; ++i) {
            if (out >= outEnd)
                break;
            int8_t b = src[i];
            __m128 v = _mm_mul_ss(_mm_cvtepi32_ps(_mm_cvtsi32_si128(b)), scale);
            *out++ = _mm_unpacklo_ps(_mm_unpacklo_ps(v, _mm_setzero_ps()), kVec4_0_1_0_0);
        }
        return true;
    }
    case 0x40: {
        if (sourceBytes < 1)
            return false;
        for (size_t i = 0; i < sourceBytes; ++i) {
            if (out >= outEnd)
                break;
            int8_t b = src[i];
            __m128 v = _mm_cvtepi32_ps(_mm_cvtsi32_si128(b));
            *out++ = _mm_unpacklo_ps(_mm_unpacklo_ps(v, _mm_setzero_ps()), kVec4_0_1_0_0);
        }
        return true;
    }
    case 0x41: {
        if (sourceBytes < 1)
            return false;
        __m128 scale = _mm_load_ss(&kFloat_0p003921569);
        for (size_t i = 0; i < sourceBytes; ++i) {
            if (out >= outEnd)
                break;
            uint8_t b = src[i];
            __m128 v = _mm_mul_ss(_mm_cvtepi32_ps(_mm_cvtsi32_si128(b)), scale);
            *out++ = _mm_unpacklo_ps(_mm_setzero_ps(), _mm_unpacklo_ps(_mm_setzero_ps(), v));
        }
        return true;
    }
    case 0x42: {
        if (sourceBytes < 1)
            return false;
        __m128 one = _mm_load_ss(&kFloat_1_copy10);
        const uint8_t* p = src;
        size_t rem = sourceBytes;
        do {
            for (size_t bit = 0; bit < 8; ++bit) {
                if (out >= outEnd)
                    break;
                __m128 v = ((*p >> (uint8_t)bit) & 1) ? one : _mm_setzero_ps();
                *out++ = _mm_unpacklo_ps(_mm_unpacklo_ps(v, _mm_setzero_ps()), kVec4_0_1_0_0);
            }
            ++p;
        } while (--rem);
        return true;
    }
    case 0x43: {
        if (sourceBytes < 4)
            return false;
        alignas(16) float tmp[4];
        tmp[3] = kFloat_1_copy10;
        const uint32_t* p = (const uint32_t*)src;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            uint32_t v = *p++;
            uint32_t expBits = ((v >> 4) & 0xF800000) + 0x33800000;
            float scale = *(float*)&expBits;
            tmp[0] = (float)(int64_t)(v & 0x1FF) * scale;
            tmp[1] = (float)(int64_t)((v >> 9) & 0x1FF) * scale;
            tmp[2] = (float)(int64_t)((v >> 18) & 0x1FF) * scale;
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FFF0_copy3;
            __m128 r = _mm_load_ps(tmp);
            *out++ = _mm_or_ps(_mm_and_ps(r, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x44: {
        if (sourceBytes < 4)
            return false;
        const float* p = (const float*)src;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            __m128 v = _mm_load_ss(p++);
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ff_ff00_ff0000_ff000000_copy3), kMask_000S);
            __m128 f = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_0_0_0_2p147484e9), kInt4_3b808081_37808081_33808081_2f808081);
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FFF0_copy3;
            *out++ = _mm_or_ps(_mm_andnot_ps(mask, kVec4_0_0_0_1_copy4), _mm_and_ps(f, mask));
            if (out >= outEnd)
                break;
            f = _mm_shuffle_ps(f, f, 0x6C);
            *out++ = _mm_or_ps(_mm_and_ps(f, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x45: {
        if (sourceBytes < 4)
            return false;
        const float* p = (const float*)src;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            __m128 v = _mm_load_ss(p++);
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ff_ff00_ff0000_ff000000_copy3), kMask_000S);
            __m128 f = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_0_0_0_2p147484e9), kInt4_3b808081_37808081_33808081_2f808081);
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FFF0_copy3;
            __m128 swapped = _mm_shuffle_ps(f, f, 0xB1);
            *out++ = _mm_or_ps(_mm_and_ps(swapped, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
            if (out >= outEnd)
                break;
            __m128 rotated = _mm_shuffle_ps(f, f, 0x39);
            *out++ = _mm_or_ps(_mm_and_ps(rotated, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x55: {
        if (sourceBytes < 2)
            return false;
        const uint16_t* p = (const uint16_t*)src;
        for (size_t i = 0; i < sourceBytes; i += 2) {
            __m128 v = _mm_load_ss((const float*)p++);
            v = _mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_1f_7e0_f800_0);
            __m128 f = _mm_mul_ps(_mm_mul_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_1_0p03125_0p0004882812_0), g_DirectX_LoadScanline_vector);
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FFF0_copy3;
            f = _mm_shuffle_ps(f, f, 0xC6);
            *out++ = _mm_or_ps(_mm_and_ps(f, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    case 0x56: {
        if (sourceBytes < 2)
            return false;
        const uint16_t* p = (const uint16_t*)src;
        for (size_t i = 0; i < sourceBytes; i += 2) {
            __m128 v = _mm_load_ss((const float*)p++);
            v = _mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_1f_3e0_7c00_8000);
            __m128 f = _mm_mul_ps(_mm_mul_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_1_0p03125_0p0009765625_3p051758em5), g_DirectX_LoadScanline_vector_2);
            if (out >= outEnd)
                break;
            *out++ = _mm_shuffle_ps(f, f, 0xC6);
        }
        return true;
    }
    case 0x57:
    case 0x5B: {
        if (sourceBytes < 4)
            return false;
        const float* p = (const float*)src;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            __m128 v = _mm_load_ss(p++);
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ff_ff00_ff0000_ff000000_copy3), kMask_000S);
            __m128 f = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_0_0_0_2p147484e9), kInt4_3b808081_37808081_33808081_2f808081);
            if (out >= outEnd)
                break;
            *out++ = _mm_shuffle_ps(f, f, 0xC6);
        }
        return true;
    }
    case 0x58:
    case 0x5D: {
        if (sourceBytes < 4)
            return false;
        const float* p = (const float*)src;
        for (size_t i = 0; i < sourceBytes; i += 4) {
            __m128 v = _mm_load_ss(p++);
            v = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(v, v, 0), kInt4_ff_ff00_ff0000_ff000000_copy3), kMask_000S);
            __m128 f = _mm_mul_ps(_mm_add_ps(_mm_cvtepi32_ps(_mm_castps_si128(v)), kVec4_0_0_0_2p147484e9), kInt4_3b808081_37808081_33808081_2f808081);
            if (out >= outEnd)
                break;
            __m128 mask = kMask_FFF0_copy3;
            f = _mm_shuffle_ps(f, f, 0xC6);
            *out++ = _mm_or_ps(_mm_and_ps(f, mask), _mm_andnot_ps(mask, kVec4_0_0_0_1_copy4));
        }
        return true;
    }
    default:
        return false;
    }
}

// sub_14102fc40  name: DirectX::_ConvertToR32G32B32A32  // src: FO4_PDB (?_ConvertToR32G32B32A32@DirectX@@YAJAEBUImage@1@AEAVScratchImage@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 3.7)
// static
int DirectX::_ConvertToR32G32B32A32(Struct_14102fc40* self /* src: GUESS (low) */, void* session__p) {
    SKD_FN(14102fc40);
    Opaque_14102fc40_session* session /* src: GUESS (low) */ = (Opaque_14102fc40_session*)session__p;
    if (self->unk28 == 0)
        return 0x80004003;
    int hr = ((unsigned int (*)(void* session /* src: GUESS (medium) */, int format /* src: GUESS (low) */, void* width /* src: GUESS (low) */, void* height /* src: GUESS (low) */, void* mips /* src: GUESS (low) */, unsigned long long arraySize /* src: GUESS (low) */))DirectX_ScratchImage_Initialize2D)(session, 2, (void*)*(long long*)self, (void*)self->height, (void*)1, 1);  // src: GUESS (medium)
    if (hr >= 0) {
        Struct_14102fc40_node* node = (Struct_14102fc40_node*)((void* (*)(const void* session /* src: GUESS (medium) */, unsigned long long mode /* src: GUESS (low) */, unsigned long long arg2 /* src: GUESS (low) */, unsigned long long arg3 /* src: GUESS (low) */))DirectX_ScratchImage_GetImage)(session, 0, 0, 0);  // src: GUESS (medium)
        Struct_14102fc40_node* nodeRef = node;  // src: GUESS (medium)
        char* cursor;  // src: GUESS (medium)
        if (node && (cursor = (char*)node->pixels) != nullptr) {
            unsigned long long* dst = (unsigned long long*)self->unk28;  // src: GUESS (medium)
            u64 index = 0;  // src: GUESS (medium)
            if (self->height) {
                unsigned long long stride = self->unk18;  // src: GUESS (medium)
                while (DirectX_LoadScanline(cursor, *(long long*)self, dst, stride, self->unk10)) {
                    stride = self->unk18;
                    ++index;
                    cursor = cursor + nodeRef->rowPitch;
                    dst = (unsigned long long*)((char*)dst + stride);
                    if (index >= self->height)
                        return 0;
                }
                ((void (*)(MemoryManager* session /* src: GUESS (medium) */))DirectX_ScratchImage_Release)((MemoryManager*)session);
                return 0x80004005;
            } else {
                return 0;
            }
        } else {
            ((void (*)(MemoryManager* session /* src: GUESS (medium) */))DirectX_ScratchImage_Release)((MemoryManager*)session);
            return 0x80004003;
        }
    }
    return hr;  // src: GUESS (low)
}

// sub_14102fd70  name: DirectX::_ConvertFromR32G32B32A32  // src: FO4_PDB (?_ConvertFromR32G32B32A32@DirectX@@YAJAEBUImage@1@0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 8.3)
// static
int DirectX::_ConvertFromR32G32B32A32(void* dstDesc__p, void* srcDesc__p) {
    SKD_FN(14102fd70);
    Struct_14102fd70_dstDesc* dstDesc /* src: GUESS (low) */ = (Struct_14102fd70_dstDesc*)dstDesc__p;
    Struct_14102fd70_srcDesc* srcDesc /* src: GUESS (low) */ = (Struct_14102fd70_srcDesc*)srcDesc__p;
    char* dst = (char*)dstDesc->pixels;  // src: GUESS (low)
    if (!dst)
        return 0x80004003;
    char* src = (char*)srcDesc->pixels;  // src: GUESS (low)
    if (!src)
        return 0x80004003;
    if (dstDesc->width != srcDesc->width)
        return 0x80004005;
    long long elemCount = dstDesc->elemCount;  // src: GUESS (low)
    if (elemCount != srcDesc->height)
        return 0x80004005;
    u64 index = 0;  // src: GUESS (low)
    if (elemCount) {
        unsigned long long stride = srcDesc->stride;  // src: GUESS (low)
        do {
            if (!DirectX_StoreScanline(src, stride, srcDesc->format, dst, dstDesc->width))
                return 0x80004005;
            stride = srcDesc->stride;
            ++index;
            dst += dstDesc->rowPitch;
            src += stride;
        } while (index < (unsigned long long)dstDesc->elemCount);
        return 0;
    }
    return 0;
}

// sub_14102fe40  name: DirectX::_ConvertFromR32G32B32A32  // src: FO4_PDB (?_ConvertFromR32G32B32A32@DirectX@@YAJAEBUImage@1@W4DXGI_FORMAT@@AEAVScratchImage@1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 8.1 above the next one)
// sub_14102fe40: validates an HRESULT-returning array/record operation over two descriptors and iterates sub_14102e270 over elements.
// static
int DirectX::_ConvertFromR32G32B32A32_14102fe40(void* descA__p, int mode /* src: GUESS (low) */, void* ctx__p) {
    SKD_FN(14102fe40);
    Struct_14102fe40_descA* descA /* src: GUESS (low) */ = (Struct_14102fe40_descA*)descA__p;
    Opaque_14102fe40_ctx* ctx /* src: GUESS (low) */ = (Opaque_14102fe40_ctx*)ctx__p;
    // 0x80004003 (E_POINTER) is returned for a missing buffer or failed allocation; 0x80004005 (E_FAIL) for a mismatch.
    if (!descA->pixels)
        return 0x80004003;
    int hr = DirectX_ScratchImage_Initialize2D(ctx, mode, (void*)descA->width, (void*)descA->count, (void*)1, 1);  // src: GUESS (medium)
    if (hr >= 0) {
        Struct_14102fe40_other* other = (Struct_14102fe40_other*)((void* (*)(const void* a, unsigned long long b, unsigned long long c, unsigned long long d))DirectX_ScratchImage_GetImage)(ctx, 0, 0, 0);  // src: GUESS (medium)
        if (!other) {
            DirectX_ScratchImage_Release((MemoryManager*)ctx);
            return 0x80004003;
        }
        char* srcElem = (char*)descA->pixels;  // src: GUESS (low)
        int ret;  // src: GUESS (medium)
        char* dstElem;  // src: GUESS (low)
        if (srcElem && (dstElem = (char*)other->pixels) != nullptr) {
            if (descA->width == other->width) {
                long long count = descA->count;  // src: GUESS (medium)
                if (count == other->height) {
                    u64 i = 0;  // src: GUESS (medium)
                    if (!count)
                        return 0;
                    long long dstStride = other->stride;  // src: GUESS (medium)
                    while (((bool (*)(void* a, unsigned long long b, int c, const void* d, unsigned long long e))DirectX_StoreScanline)(dstElem, dstStride, other->format, srcElem, descA->width)) {
                        dstStride = other->stride;
                        ++i;
                        srcElem = srcElem + descA->rowPitch;
                        dstElem += dstStride;
                        if (i >= (unsigned long long)descA->count)
                            return 0;
                    }
                }
            }
            ret = 0x80004005;
        } else {
            ret = 0x80004003;
        }
        DirectX_ScratchImage_Release((MemoryManager*)ctx);
        return ret;  // src: GUESS (low)
    }
    return hr;  // src: GUESS (low)
}

// sub_14102ff70  name: DirectX::_ConvertFromR32G32B32A32  // src: FO4_PDB (?_ConvertFromR32G32B32A32@DirectX@@YAJPEBUImage@1@_KAEBUTexMetadata@1@W4DXGI_FORMAT@@AEAVScratchImage@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.5, gap 11.3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14102ff70: initializes a ScratchImage from a TexMetadata copy and converts each image slice via sub_14102e270.
// static
int DirectX::_ConvertFromR32G32B32A32_14102ff70(void* srcImages__p, size_t nimages, void* metadata__p, int format, void* result__p) {
    SKD_FN(14102ff70);
    const ImageSlice* srcImages = (const ImageSlice*)srcImages__p;
    const TexMetadataReq* metadata = (const TexMetadataReq*)metadata__p;
    Struct_14102ff70_result* result = (Struct_14102ff70_result*)result__p;
    if (!srcImages)
        return 0x80004003;

    DirectX_ScratchImage_Release((MemoryManager*)result);

    TexMetadataReq metaCopy = *metadata;
    metaCopy.format = format;
    int hr = DirectX_ScratchImage_Initialize(result, &metaCopy);
    if (hr < 0)
        return hr;

    if (nimages != (size_t)result->imageCount) {
        DirectX_ScratchImage_Release((MemoryManager*)result);
        return 0x80004005;
    }

    ImageSlice* dstImages = (ImageSlice*)result->images;
    if (!dstImages) {
        DirectX_ScratchImage_Release((MemoryManager*)result);
        return 0x80004003;
    }

    for (size_t idx = 0; idx < nimages; ++idx) {
        const ImageSlice& s = srcImages[idx];
        const ImageSlice& d = dstImages[idx];
        if (s.width != d.width || s.height != d.height) {
            DirectX_ScratchImage_Release((MemoryManager*)result);
            return 0x80004005;
        }

        uint8_t* pSrc = s.pixels;
        uint8_t* pDst = d.pixels;
        if (!pSrc || !pDst) {
            DirectX_ScratchImage_Release((MemoryManager*)result);
            return 0x80004003;
        }

        for (size_t y = 0; y < s.height; ++y) {
            if (!((bool (*)(void* dst, unsigned long long dstRowPitch, int format, const void* src, unsigned long long width))DirectX_StoreScanline)(pDst, d.rowPitch, format, pSrc, s.width)) {
                DirectX_ScratchImage_Release((MemoryManager*)result);
                return 0x80004005;
            }
            pSrc += s.rowPitch;
            pDst += d.rowPitch;
        }
    }

    return 0;
}

// sub_141030120  name: DirectX::_ConvertScanline  // src: FO4_PDB (?_ConvertScanline@DirectX@@YAXPEAT__m128@@_KW4DXGI_FORMAT@@2K@Z, matched within its source file (tools: small pool), confidence: medium: score 15.3, gap 12.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141030120: convert an array of float4 pixels between two texture formats: looks both formats up in the 0x49-entry
// format table (stride 0x18, key = format id, flags at +0x10), then applies (in order) sRGB->linear, range remap /
// clamp between signed and unsigned-normalized, channel replication swizzles, and linear->sRGB, driven by the
// format flags (bit0/1 = colour data, bit3 = signed-normalized, 0x80000 = alpha-only, 0x10000.. = luminance forms).
// static
void DirectX::_ConvertScanline(float (*px)[4], ptrdiff_t count, int fmtDst, int fmtSrc, unsigned flags) {
    SKD_FN(141030120);
    if (!px) return;
    int key = fmtSrc;
    Struct_141030120_A* A = (Struct_141030120_A*)bsearch_s(&key, Table_DirectX_ConvertScanline, 0x49, 0x18, FmtCmp, 0);
    key = fmtDst;
    Struct_141030120_B* B = (Struct_141030120_B*)bsearch_s(&key, Table_DirectX_ConvertScanline, 0x49, 0x18, FmtCmp, 0);
    if (!A || !B) return;

    unsigned f = flags;
    if (DirectX_IsTypeless_307c0(fmtSrc)) f |= 0x1000000;
    unsigned flagsDstTypeless = f;
    if (DirectX_IsTypeless_307c0(fmtDst)) flagsDstTypeless |= 0x2000000;
    unsigned aF = A->formatFlags;
    unsigned flagsSrcMasked = flagsDstTypeless;
    if (aF & 8) flagsSrcMasked = flagsDstTypeless & 0xfeffffff;
    unsigned bF = B->bFlags;
    unsigned flagsFinal = flagsSrcMasked;
    if (bF & 8) flagsFinal = flagsSrcMasked & 0xfdffffff;
    if ((flagsFinal & 0x3000000) == 0x3000000) flagsFinal = 0;

    if (((flagsFinal >> 0x18) & 1) && (aF & 3) && count) {
        float(*p)[4] = px;
        long long n = count;
        do {
            float w = (*p)[3];
            float x = (*p)[0] * (*p)[0] * 254.0f;
            float y = (*p)[1] * (*p)[1] * 254.0f;
            float z = (*p)[2] * (*p)[2] * 254.0f;
            float rx = Lerp(kFloat_0_copy5, x);
            float ry = Lerp(kFloat_0_copy5, y);
            float rz = Lerp(kFloat_0_copy5, z);
            (*p)[0] = rx;
            (*p)[1] = ry;
            (*p)[2] = rz;
            (*p)[3] = w;
            n--;
            p++;
        } while (n);
        bF = B->bFlags;
        aF = A->formatFlags;
    }

    if (bF != aF) {
        if ((bF & 2) == 0) {
            if (bF & 8) {
                float(*p)[4] = px;
                long long n = count;
                if ((aF & 2) == 0) {
                    if (aF & 1) {
                        for (; n; n--, p++) {
                            __m128 v = _mm_loadu_ps(*p);
                            v = _mm_max_ps(_mm_set1_ps(-1.0f), v);
                            v = _mm_min_ps(_mm_set1_ps(1.0f), v);
                            _mm_storeu_ps(*p, v);
                        }
                    }
                } else {
                    for (; n; n--, p++) {
                        float y = (*p)[1] * g_DirectX_ConvertScanline_vector[1];
                        float z = (*p)[2] * g_DirectX_ConvertScanline_vector[2];
                        float w = (*p)[3] * g_DirectX_ConvertScanline_vector[3];
                        (*p)[0] = (*p)[0] * g_DirectX_ConvertScanline_vector[0] + -1.0f;
                        (*p)[1] = y + -1.0f;
                        (*p)[2] = z + -1.0f;
                        (*p)[3] = w + -1.0f;
                    }
                }
            }
        } else {
            float(*p)[4] = px;
            long long n = count;
            if ((aF & 8) == 0) {
                if (aF & 1) {
                    for (; n; n--, p++) {
                        __m128 v = _mm_loadu_ps(*p);
                        v = _mm_max_ps(v, _mm_setzero_ps());
                        v = _mm_min_ps(v, _mm_set1_ps(1.0f));
                        _mm_storeu_ps(*p, v);
                    }
                }
            } else {
                for (; n; n--, p++) {
                    float y = (*p)[1];
                    float z = (*p)[2];
                    float w = (*p)[3];
                    (*p)[0] = (*p)[0] * 0.5f + 0.5f;
                    (*p)[1] = y * 0.5f + 0.5f;
                    (*p)[2] = z * 0.5f + 0.5f;
                    (*p)[3] = w * 0.5f + 0.5f;
                }
            }
        }

        unsigned bFlagsCopy = B->bFlags;
        if (((bFlagsCopy & 0xf0000) == 0x80000) && ((A->formatFlags & 0x80000) == 0)) {
            float(*p)[4] = px;
            for (long long n = count; n; n--, p++) {
                float x = (*p)[0];
                (*p)[0] = x;
                (*p)[1] = x;
                (*p)[2] = x;
                (*p)[3] = x;
            }
        } else if (((A->formatFlags & 0xf0000) == 0x80000) && ((bFlagsCopy & 0x80000) == 0)) {
            float(*p)[4] = px;
            for (long long n = count; n; n--, p++) {
                float w = (*p)[3];
                (*p)[0] = w;
                (*p)[1] = w;
                (*p)[2] = w;
                (*p)[3] = w;
            }
        } else if (((A->formatFlags & 0x70000) == 0x10000) && ((bFlagsCopy & 0x70000) == 0x70000)) {
            float(*p)[4] = px;
            for (long long n = count; n; n--, p++) {
                float x = (*p)[0];
                float w = (*p)[3];
                (*p)[0] = x;
                (*p)[1] = x;
                (*p)[2] = x;
                (*p)[3] = w;
            }
        }
    }

    if (((flagsFinal >> 0x19) & 1) && (*(unsigned char*)&B->bFlags & 3)) {
        float(*p)[4] = px;
        for (long long n = count; n; n--, p++) {
            float w = (*p)[3];
            float x = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((*p)[0]))) * 254.0f;
            float y = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((*p)[1]))) * 254.0f;
            float z = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((*p)[2]))) * 254.0f;
            float rx = Lerp(kFloat_0_copy4, x);
            float ry = Lerp(kFloat_0_copy4, y);
            float rz = Lerp(kFloat_0_copy4, z);
            (*p)[0] = rx;
            (*p)[1] = ry;
            (*p)[2] = rz;
            (*p)[3] = w;
        }
    }
}

// sub_1410307c0  name: DirectX::IsTypeless  // src: FO4_PDB (?IsTypeless@DirectX@@YA_NW4DXGI_FORMAT@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 2.5 above the next one)
// sub_1410307c0: switch predicate over integer IDs (0x1D..0x63)
// static
bool DirectX::IsTypeless(int formatId /* src: GUESS (high) */) {
    SKD_FN(1410307c0);
    switch (formatId) {
    case 0x1D:
    case 0x48:
    case 0x4B:
    case 0x4E:
    case 0x5B:
    case 0x5D:
    case 0x63:
        return true;
    default:
        return false;
    }
}

// sub_1410315d0  name: DirectX::GenerateMipMaps  // src: FO4_PDB (?GenerateMipMaps@DirectX@@YAJAEBUImage@1@K_KAEAVScratchImage@1@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 4.1)
// DirectXTex GenerateMipMaps (single Image overload) with WIC and R32G32B32A32_FLOAT fallback paths.
// static
int DirectX::GenerateMipMaps(void* srcImage__p, uint32_t filter, size_t levels, void* mipChain__p, bool allow1D) {
    SKD_FN(1410315d0);
    const Image_1410315d0* srcImage = (const Image_1410315d0*)srcImage__p;
    ScratchImage_1410315d0* mipChain = (ScratchImage_1410315d0*)mipChain__p;
    int fmt = srcImage->format;  // src: GUESS (medium) (source pixel format)
    if ((unsigned int)(fmt - 1) > 0x62u)
        return 0x80070057;
    if (!srcImage->pixels)
        return 0x80004003;
    if (!DirectX_CalculateMipLevels2D(srcImage->width, srcImage->height, &levels))
        return 0x80070057;
    if ((fmt >= 0x46 && (fmt <= 0x54 || (unsigned int)(fmt - 0x5E) <= 5u)) ||
        (filter & 0xF00000u) > 0x400000u ||
        ((filter & 0xF00000u) & 0xFFFFFu) != 0) {
        return 0x80070032;
    }

    GUID16 wicpf;
    if (DirectX_DXGIToWIC(fmt, &wicpf)) {
        size_t h = srcImage->height;  // src: GUESS (medium) (source height, reused for 2D path)
        int hr;  // src: GUESS (medium) (HRESULT of the 1D/2D scratch init)
        size_t lv;  // src: GUESS (medium) (mip level count)
        if (h <= 1 && allow1D) {
            lv = levels;
            hr = DirectX_ScratchImage_Initialize1D(mipChain, srcImage->format, (void*)srcImage->width, (void*)1, (void*)lv);
        } else {
            lv = levels;
            hr = DirectX_ScratchImage_Initialize2D(mipChain, srcImage->format, (void*)srcImage->width, (void*)h, (void*)1, lv);
        }
        if (hr < 0)
            return hr;
        return DirectX_GenerateMipMapsUsingWIC(srcImage, filter, lv, &wicpf, mipChain, 0);
    }

    ScratchImage_1410315d0 fImage;
    int hr = DirectX_ConvertToR32G32B32A32(srcImage, &fImage);  // src: GUESS (medium) (HRESULT of float conversion)
    if (hr >= 0) {
        const Image_1410315d0* img = (const Image_1410315d0*)((void* (*)(const void* sc, unsigned long long mip, unsigned long long item, unsigned long long slice))DirectX_ScratchImage_GetImage)(&fImage, 0, 0, 0);  // src: GUESS (medium) (first image of converted scratch)
        if (img) {
            ScratchImage_1410315d0 fMipChain;
            hr = DirectX_GenerateMipMapsUsingWIC(img, filter, levels, &xmmword_141A75928, &fMipChain, 0);
            if (hr >= 0) {
                DirectX_ScratchImage_Release((MemoryManager*)&fImage);
                hr = DirectX_ConvertFromR32G32B32A32_2ff70(fMipChain.image, fMipChain.nimages, &fMipChain.metadata, srcImage->format, mipChain);
            }
        } else {
            hr = 0x80004003;
        }
    }
    return hr;
}

// sub_1410317f0  name: DirectX::GenerateMipMaps  // src: FO4_PDB (?GenerateMipMaps@DirectX@@YAJPEBUImage@1@_KAEBUTexMetadata@1@K1AEAVScratchImage@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 4.3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410317f0: DirectXTex Compress(const Image*, size_t, const TexMetadata&, DWORD, float, ScratchImage&)
// static
long DirectX::GenerateMipMaps_1410317f0(char* images /* src: GUESS (medium) */, size_t nimages /* src: GUESS (medium) */, void* metadata__p, uint32_t flags /* src: GUESS (medium) */, size_t mipLevels /* src: GUESS (medium) */, void* cImages__p) {
    SKD_FN(1410317f0);
    const TexMetadata_1410317f0* metadata /* src: GUESS (high) */ = (const TexMetadata_1410317f0*)metadata__p;
    Opaque_1410317f0_cImages* cImages /* src: GUESS (low) */ = (Opaque_1410317f0_cImages*)cImages__p;
    if (!images || !nimages)
        return 0x80070057L;

    uint32_t fmt = metadata->format;  // src: GUESS (high)
    if ((uint32_t)(fmt - 1) > 0x62)
        return 0x80070057L;

    if (metadata->dimension == 4 || (fmt >= 0x46 && (fmt <= 0x54 || (uint32_t)(fmt - 0x5E) <= 5)))
        return 0x80070032L;

    if (!DirectX_CalculateMipLevels2D(metadata->width, metadata->height, &mipLevels))
        return 0x80070057L;

    uint32_t filter = flags & 0xF00000u;  // src: GUESS (medium) masked TEX_FILTER bits
    if (filter > 0x400000u || (filter & 0xFFFFFu) != 0)
        return 0x80070032L;

    void* bcFunc[2];  // src: GUESS (medium) block-compression function pair
    bool isBC = DirectX_DXGIToWIC(fmt, bcFunc);  // src: GUESS (medium)

    TexMetadata_1410317f0 metaCopy = *metadata;  // src: GUESS (medium) metadata copy with new mip count
    if (isBC) {
        size_t mips = mipLevels;  // src: GUESS (low)
        metaCopy.mipLevels = mips;
        int hr = DirectX_ScratchImage_Initialize(cImages, &metaCopy);  // src: GUESS (high) HRESULT
        if (hr < 0)
            return hr;

        for (size_t item = 0; item < metadata->arraySize; ++item) {  // src: GUESS (medium)
            size_t idx = BSGraphics_CalcSubresourceIndex(metadata, 0, item, 0);  // src: GUESS (medium)
            if (idx >= nimages) {
                DirectX_ScratchImage_Release((MemoryManager*)cImages);
                return 0x80004005L;
            }
            hr = DirectX_GenerateMipMapsUsingWIC(images + idx * 0x30, flags, mips, bcFunc, cImages, item);
            if (hr < 0) {
                DirectX_ScratchImage_Release((MemoryManager*)cImages);
                return hr;
            }
        }
        return 0;
    } else {
        metaCopy.mipLevels = mipLevels;
        metaCopy.format = 2;
        ScratchImage_1410317f0 temp;  // src: GUESS (medium) intermediate scratch image
        int hr = DirectX_ScratchImage_Initialize(&temp, &metaCopy);  // src: GUESS (high) HRESULT
        if (hr >= 0) {
            size_t item = 0;  // src: GUESS (medium)
            if (metadata->arraySize) {
                while (true) {
                    size_t idx = BSGraphics_CalcSubresourceIndex(metadata, 0, item, 0);  // src: GUESS (medium)
                    if (idx >= nimages) {
                        hr = 0x80004005L;
                        break;
                    }
                    {
                        ScratchImage_1410317f0 timg;  // src: GUESS (medium) decoded source image
                        hr = DirectX_ConvertToR32G32B32A32(images + idx * 0x30, &timg);
                        if (hr < 0)
                            break;
                        Opaque_1410317f0_img0* img0 = (Opaque_1410317f0_img0*)((void* (*)(const void* self, unsigned long long mip, unsigned long long item, unsigned long long slice))DirectX_ScratchImage_GetImage)(&timg, 0, 0, 0);  // src: GUESS (medium) first image
                        if (!img0) {
                            hr = 0x80004003L;
                            break;
                        }
                        hr = DirectX_GenerateMipMapsUsingWIC(img0, flags, mipLevels, Table_DirectX_ConvertUsingWIC_30ff0, &temp, item);
                        if (hr < 0)
                            break;
                    }
                    if (++item >= metadata->arraySize) {
                        hr = DirectX_ConvertFromR32G32B32A32_2ff70(temp.image, temp.nimages, &temp.metadata, metadata->format, cImages);
                        break;
                    }
                }
            } else {
                hr = DirectX_ConvertFromR32G32B32A32_2ff70(temp.image, temp.nimages, &temp.metadata, metadata->format, cImages);
            }
        }
        return hr;
    }
}

// sub_141031b10  name: DirectX::GenerateMipMaps3D  // src: FO4_PDB (?GenerateMipMaps3D@DirectX@@YAJPEBUImage@1@_KAEBUTexMetadata@1@K1AEAVScratchImage@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 6.2)
// sub_141031b10: variadic validator/dispatcher returning HRESULT (a1 table, a2 count, a3 flags, varargs out-ptrs).
// static
int DirectX::GenerateMipMaps3D(void* table__p, size_t count /* src: GUESS (low) */, int flags /* src: GUESS (low) */, ...) {
    SKD_FN(141031b10);
    Struct_141031b10_table* table /* src: GUESS (low) */ = (Struct_141031b10_table*)table__p;
    va_list ap;
    va_start(ap, flags);
    Struct_141031b10_outArgs* outArgs = (Struct_141031b10_outArgs*)ap;  // varargs block, read as out-pointers below (src: GUESS (low))
    // 0x80070057 = E_INVALIDARG
    if (!table)
        return 0x80070057u;
    if (!count)
        return 0x80070057u;
    long long alignA = table->alignA;  // src: GUESS (low)
    long long* entry = (long long*)&table->format;  // src: GUESS (low)
    int kind = table->format;  // src: GUESS (low)
    long long alignB = table->alignB;  // src: GUESS (low)
    if (!table->alignA || ((alignA - 1) & alignA) != 0 || !alignB || ((alignB - 1) & alignB) != 0 || ((count - 1) & count) != 0 || !DirectX_CalculateMipLevels3D(table->alignA, table->alignB, count, outArgs /* src: GUESS (low) */)) {
        return 0x80070057u;
    }
    u64 i = 0;  // src: GUESS (medium)
    while (i < count) {
        // 0x80004003 = E_POINTER, 0x80004005 = E_FAIL
        if (!entry[3])
            return 0x80004003u;
        if (*(int*)entry != kind || entry[-2] != alignA || entry[-1] != alignB)
            return 0x80004005u;
        ++i;
        entry += 6;
    }
    // 0x80070032 = ERROR_NOT_SUPPORTED, rejected kind ranges
    if (kind >= 0x46 && (kind <= 0x54 || (unsigned int)(kind - 0x5E) <= 5))
        return 0x80070032u;
    int modeBits = flags & 0xF00000;  // src: GUESS (medium)
    if (modeBits) {
        if (modeBits == 0x100000) {
            long long ptrArg = outArgs->mipLevels;  // src: GUESS (low)
            Struct_141020fb0* outSlot = (Struct_141020fb0*)outArgs->mipChain;  // src: GUESS (low)
            int status = ScratchImage_InitializeArrayFromImages(table, count, ptrArg, outSlot);  // src: GUESS (low)
            if (status < 0)
                return status;  // src: GUESS (low)
            int ret = DirectX_Generate3DMipsPointFilter(count, ptrArg, outSlot);  // src: GUESS (low)
            if (ret < 0) {
                DirectX_ScratchImage_Release((MemoryManager*)outSlot);
                return ret;  // src: GUESS (low)
            }
            return ret;  // src: GUESS (low)
        }
        // 0x80004001 = E_NOTIMPL
        if (((modeBits - 0x200000) & 0xFFEFFFFF) == 0)
            return 0x80004001u;
        if (modeBits != 0x400000)
            return 0x80070032u;
    }
    Struct_141020fb0* ptrOut = (Struct_141020fb0*)outArgs->mipChain;  // src: GUESS (low)
    long long value = outArgs->mipLevels;  // src: GUESS (low)
    int status = ScratchImage_InitializeArrayFromImages(table, count, value, ptrOut);  // src: GUESS (low)
    if (status < 0)
        return status;  // src: GUESS (low)
    int ret = DirectX_Generate3DMipsBoxFilter(count, value, (long long*)ptrOut);  // src: GUESS (low)
    if (ret < 0)
        DirectX_ScratchImage_Release((MemoryManager*)ptrOut);
    return ret;  // src: GUESS (low)
}

// sub_141032230  name: DirectX::_CalculateMipLevels3D  // src: FO4_PDB (?_CalculateMipLevels3D@DirectX@@YA_N_K00AEA_K@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 11.2)
// static
char DirectX::_CalculateMipLevels3D(u64 pow2A /* src: GUESS (low) */, u64 pow2B /* src: GUESS (low) */, u64 pow2C /* src: GUESS (low) */, u64* valuePtr /* src: GUESS (medium) */) {
    SKD_FN(141032230);
    unsigned long long value = *valuePtr;  // src: GUESS (medium)
    if (value > 1) {
        if (!pow2A || ((pow2A - 1) & pow2A) != 0)
            return 0;
        if (!pow2B || ((pow2B - 1) & pow2B) != 0)
            return 0;
        if (!pow2C || ((pow2C - 1) & pow2C) != 0)
            return 0;
        if (value > CalculateMipLevelCount3D(pow2A, pow2B, pow2C))
            return 0;
        return 1;
    }
    if (value == 0 && pow2A && ((pow2A - 1) & pow2A) == 0 && pow2B && ((pow2B - 1) & pow2B) == 0 && pow2C && ((pow2C - 1) & pow2C) == 0) {
        *valuePtr = CalculateMipLevelCount3D(pow2A, pow2B, pow2C);
        return 1;
    }
    *valuePtr = 1;
    return 1;
}

// sub_1410332f0  name: DirectX::_Generate3DMipsPointFilter  // src: FO4_PDB (DirectX::_Generate3DMipsPointFilter, Diaphora partial match (Same constants, ratio 0.753), agrees with candidate rank 1)
// sub_1410332f0: generates 3D mipmap levels using point filtering over scanlines
// static
int32_t DirectX::_Generate3DMipsPointFilter(size_t depth, size_t levels, void* mipChain__p) {
    SKD_FN(1410332f0);
    const ScratchImage_1410332f0* mipChain = (const ScratchImage_1410332f0*)mipChain__p;
    // 0x80070057 = E_INVALIDARG
    if (!depth || !mipChain->images)
        return 0x80070057u;

    size_t w = mipChain->width;
    size_t h = mipChain->height;
    size_t d = depth;

    ScopedScanline scanline((sizeof(__m128) * 2) * w);
    __m128* target = scanline.p;
    // 0x8007000E = E_OUTOFMEMORY
    if (!target)
        return 0x8007000Eu;

    // second half of the scratch scanline: holds the source row being filtered
    __m128* srcRow = target + w;  // src: GUESS (medium)

    for (size_t level = 1; level < levels; ++level) {
        if (d > 1) {
            for (size_t slice = 0; slice < d; slice += 2) {
                const Image_1410332f0* src = (const Image_1410332f0*)((void* (*)(const void* img, unsigned long long mip, unsigned long long item, unsigned long long slice))DirectX_ScratchImage_GetImage)(mipChain, level - 1, 0, slice);
                const Image_1410332f0* dst = (const Image_1410332f0*)((void* (*)(const void* img, unsigned long long mip, unsigned long long item, unsigned long long slice))DirectX_ScratchImage_GetImage)(mipChain, level, 0, slice >> 1);
                // 0x80004003 = E_POINTER
                if (!src || !dst)
                    return 0x80004003u;

                const uint8_t* pSrc = src->pixels;
                uint8_t* pDest = dst->pixels;
                size_t rowPitch = src->rowPitch;

                size_t nheight = h >> 1;
                for (size_t y = 0; y < nheight; ++y) {
                    // 0x80004005 = E_FAIL
                    if (!((bool (*)(void* pDestination, unsigned long long count, const void* pSource, unsigned long long size, int format))DirectX_LoadScanline)(srcRow, w, pSrc, rowPitch, src->format))
                        return 0x80004005u;
                    pSrc += rowPitch * 2;

                    size_t nwidth = w >> 1;
                    for (size_t x = 0; x < nwidth; ++x)
                        target[x] = srcRow[x * 2];

                    if (!((bool (*)(void* pDestination, unsigned long long size, int format, const void* pSource, unsigned long long count))DirectX_StoreScanline)(pDest, dst->rowPitch, dst->format, target, nwidth))
                        return 0x80004005u;
                    pDest += dst->rowPitch;
                }
            }
        } else {
            const Image_1410332f0* src = (const Image_1410332f0*)((void* (*)(const void* img, unsigned long long mip, unsigned long long item, unsigned long long slice))DirectX_ScratchImage_GetImage)(mipChain, level - 1, 0, 0);
            const Image_1410332f0* dst = (const Image_1410332f0*)((void* (*)(const void* img, unsigned long long mip, unsigned long long item, unsigned long long slice))DirectX_ScratchImage_GetImage)(mipChain, level, 0, 0);
            // 0x80004003 = E_POINTER
            if (!src || !dst)
                return 0x80004003u;

            const uint8_t* pSrc = src->pixels;
            uint8_t* pDest = dst->pixels;
            size_t rowPitch = src->rowPitch;

            size_t nheight = h >> 1;
            for (size_t y = 0; y < nheight; ++y) {
                // 0x80004005 = E_FAIL
                if (!((bool (*)(void* pDestination, unsigned long long count, const void* pSource, unsigned long long size, int format))DirectX_LoadScanline)(srcRow, w, pSrc, rowPitch, src->format))
                    return 0x80004005u;
                pSrc += rowPitch * 2;

                size_t nwidth = w >> 1;
                for (size_t x = 0; x < nwidth; ++x)
                    target[x] = srcRow[x * 2];

                if (!((bool (*)(void* pDestination, unsigned long long size, int format, const void* pSource, unsigned long long count))DirectX_StoreScanline)(pDest, dst->rowPitch, dst->format, target, nwidth))
                    return 0x80004005u;
                pDest += dst->rowPitch;
            }
        }

        // each mip level halves every non-unit dimension
        if (h > 1)
            h >>= 1;
        if (w > 1)
            w >>= 1;
        if (d > 1)
            d >>= 1;
    }

    return 0;
}

// sub_1410351c0  name: DirectX::D3DXEncodeBC3  // src: FO4_PDB (?D3DXEncodeBC3@DirectX@@YAXPEAEPEBT__m128@@K@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 4.8)
// sub_1410351c0: DirectXTex D3DXEncodeBC3 (BC3 / DXT5 block encoder)
// static
void DirectX::D3DXEncodeBC3(void* pBC__p, void* pColor__p, uint32_t flags) {
    SKD_FN(1410351c0);
    Struct_1410351c0_pBC* pBC = (Struct_1410351c0_pBC*)pBC__p;
    const Float4* pColor = (const Float4*)pColor__p;
    Float4 Color[16];
    float fError[16];
    float fAlpha[16];

    for (size_t i = 0; i < 16; ++i) {
        Color[i] = pColor[i];
    }

    float fMinAlpha = Color[0].w;
    uint32_t dither = flags & 0x20000;
    if (dither) {
        memset(fError, 0, sizeof(fError));
    }

    // Find alpha range, quantising each sample to 8 bits (with optional error diffusion).
    float fMaxAlpha = Color[0].w;
    for (size_t i = 0; i < 16; ++i) {
        float fAlph = Color[i].w;
        if (dither) {
            fAlph += fError[i];
        }
        float q = (float)(int32_t)(fAlph * 255.0f + 0.5f) * (1.0f / 255.0f);
        fAlpha[i] = q;

        if (q < fMinAlpha) {
            fMinAlpha = q;
        } else if (q > fMaxAlpha) {
            fMaxAlpha = q;
        }

        if (dither) {
            float fDiff = fAlph - q;
            if ((i & 3) != 3) {
                fError[i + 1] += fDiff * (7.0f / 16.0f);
            }
            if (i < 12) {
                if (i & 3) {
                    fError[i + 3] += fDiff * (3.0f / 16.0f);
                }
                fError[i + 4] += fDiff * (5.0f / 16.0f);
                if ((i & 3) != 3) {
                    fError[i + 5] += fDiff * (1.0f / 16.0f);
                }
            }
        }
    }

    // Colour half of the block.
    EncodeBC1(&pBC->colorBlock, Color, 0, 0.0f, flags);

    // Constant-alpha block: all samples are 1.0, so emit the fixed encoding.
    if (1.0f == fMinAlpha) {
        pBC->alphaEndpoints = 0xFFFF;
        *(uint32_t*)((uint8_t*)pBC + 2) = 0;
        pBC->alphaIndicesHigh = 0;
        return;
    }

    size_t uSteps = ((0.0f == fMinAlpha) || (1.0f == fMaxAlpha)) ? 6 : 8;

    float fStepA, fStepB;
    RefineBC4AlphaEndpoints(&fStepA, &fStepB, fAlpha, uSteps);

    uint8_t bStepA = (uint8_t)(int32_t)(fStepA * 255.0f + 0.5f);
    uint8_t bStepB = (uint8_t)(int32_t)(fStepB * 255.0f + 0.5f);

    fStepA = (float)bStepA * (1.0f / 255.0f);
    fStepB = (float)bStepB * (1.0f / 255.0f);

    // Both endpoints equal with 8 steps: every index is the same, so emit it directly.
    if ((8 == uSteps) && (bStepA == bStepB)) {
        ((uint8_t*)pBC)[0] = bStepA;
        ((uint8_t*)pBC)[1] = bStepB;
        *(uint32_t*)((uint8_t*)pBC + 2) = 0;
        pBC->alphaIndicesHigh = 0;
        return;
    }

    const uint32_t* pSteps;
    if (6 == uSteps) {
        ((uint8_t*)pBC)[0] = bStepA;
        ((uint8_t*)pBC)[1] = bStepB;

        fAlpha[0] = fStepA;
        fAlpha[1] = fStepB;
        fAlpha[2] = fStepA * (4.0f / 5.0f) + fStepB * (1.0f / 5.0f);
        fAlpha[3] = fStepA * (3.0f / 5.0f) + fStepB * (2.0f / 5.0f);
        fAlpha[4] = fStepA * (2.0f / 5.0f) + fStepB * (3.0f / 5.0f);
        fAlpha[5] = (fStepA + fStepB * 4.0f) * (1.0f / 5.0f);
        fAlpha[6] = 0.0f;
        fAlpha[7] = 1.0f;

        pSteps = Table_DirectX_D3DXEncodeBC3;
    } else {
        ((uint8_t*)pBC)[0] = bStepB;
        ((uint8_t*)pBC)[1] = bStepA;

        fAlpha[0] = fStepB;
        fAlpha[1] = fStepA;
        fAlpha[2] = fStepB * (6.0f / 7.0f) + fStepA * (1.0f / 7.0f);
        fAlpha[3] = fStepB * (5.0f / 7.0f) + fStepA * (2.0f / 7.0f);
        fAlpha[4] = fStepB * (4.0f / 7.0f) + fStepA * (3.0f / 7.0f);
        fAlpha[5] = fStepB * (3.0f / 7.0f) + fStepA * (4.0f / 7.0f);
        fAlpha[6] = fStepB * (2.0f / 7.0f) + fStepA * (5.0f / 7.0f);
        fAlpha[7] = (fStepB + fStepA * 6.0f) * (1.0f / 7.0f);

        float tmp = fStepA;
        fStepA = fStepB;
        fStepB = tmp;

        pSteps = Table_DirectX_D3DXEncodeBC3_2;
    }

    float fSteps = uSteps - 1;
    float fScale = (fStepA != fStepB) ? (fSteps / (fStepB - fStepA)) : 0.0f;

    if (dither) {
        memset(fError, 0, sizeof(fError));
    }

    // Two sets of 8 indices, each packed into 24 bits (8 x 3-bit codes).
    for (size_t iSet = 0; iSet < 2; ++iSet) {
        uint32_t dw = 0;
        size_t iMin = iSet * 8;
        size_t iLim = iMin + 8;

        for (size_t i = iMin; i < iLim; ++i) {
            float fAlph = Color[i].w;
            if (dither) {
                fAlph += fError[i];
            }
            float fDot = (fAlph - fStepA) * fScale;

            uint32_t iStep;
            if (fDot <= 0.0f) {
                iStep = ((6 == uSteps) && (fAlph <= fStepA * 0.5f)) ? 6u : 0u;
            } else if (fDot >= fSteps) {
                iStep = ((6 == uSteps) && (fAlph >= (fStepB + 1.0f) * 0.5f)) ? 7u : 1u;
            } else {
                iStep = pSteps[(uint64_t)(fDot + 0.5f) * 2];
            }

            dw = (iStep << 21) | (dw >> 3);

            if (dither) {
                float fDiff = fAlph - fAlpha[iStep];
                if ((i & 3) != 3) {
                    fError[i + 1] += fDiff * (7.0f / 16.0f);
                }
                if (i < 12) {
                    if (i & 3) {
                        fError[i + 3] += fDiff * (3.0f / 16.0f);
                    }
                    fError[i + 4] += fDiff * (5.0f / 16.0f);
                    if ((i & 3) != 3) {
                        fError[i + 5] += fDiff * (1.0f / 16.0f);
                    }
                }
            }
        }

        ((uint8_t*)pBC)[2 + iSet * 3] = dw & 0xff;
        ((uint8_t*)pBC)[3 + iSet * 3] = (dw >> 8) & 0xff;
        ((uint8_t*)pBC)[4 + iSet * 3] = (dw >> 16) & 0xff;
    }
}
