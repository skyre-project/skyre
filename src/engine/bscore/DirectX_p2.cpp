// DirectX: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DirectX.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with DirectX.cpp.
#include "types/DirectX.h"
#include "types/Struct_1410250e0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"
#include <stddef.h>
#include "types/MemoryManager.h"
#include "types/Struct_14102bc90.h"
#include "global_names.h"  // global names
#include "types/Struct_141027c10.h"
namespace {
// Struct_1410250e0_header: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410250e0_header {
    unsigned char _pad_0[0x10];
    unsigned short pixelDescriptor;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410250e0_header) == 0x12, "Struct_1410250e0_header layout");
}
namespace {
// Struct_1410250e0_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410250e0_outPtr {
    unsigned char _pad_0[0x10];
    unsigned short pixelDescriptor;               // 10  src: GUESS (low)
    unsigned char pixels[0x6];           // 12  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410250e0_outPtr) == 0x18, "Struct_1410250e0_outPtr layout");
}
namespace {
// Struct_1410250e0_outBuf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410250e0_outBuf {
    unsigned long long outPtr;           // 00  src: GUESS (low)
    unsigned long long outSize;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1410250e0_outBuf) == 0x10, "Struct_1410250e0_outBuf layout");
}
extern "C" int EncodeTGAHeader(const void* self, void* out, void* flags);  // 141025a40
extern "C" long long MemoryManager_FreeAligned16(void* p);  // 141020770
extern "C" void DirectX_ComputePitch(int a, unsigned long long b, unsigned long long c, void* d, void* e, unsigned int f);  // 1410203a0
extern "C" long long MemoryManager_AllocAligned16(void* block, unsigned long long size);  // 1410206d0
extern "C" long long DirectX_SwizzleScanline(void* dst, unsigned long long stride, void* src, unsigned long long cnt, int a, int b);  // 14102c560
extern "C" void DirectX_CopyScanline(void* dst, unsigned long long stride, const void* src, unsigned long long cnt, int a, int b);  // 14102c1c0
extern "C" void* crt_memset(void* d, int c, unsigned long long n);  // 1415a97f8
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
// Struct_1410322d0_dstBuffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410322d0_dstBuffer {
    unsigned char _pad_0[0x18];
    unsigned int stride;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int bufferSize;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* pixels;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410322d0_dstBuffer) == 0x30, "Struct_1410322d0_dstBuffer layout");
}
extern "C" __m128i DAT_141a75718;
extern "C" __m128i DAT_141a757f8;
extern "C" __m128i DAT_141a75828;
extern "C" __m128i DAT_141a75928;
extern "C" __m128i DAT_141a75948;
extern "C" char DAT_141a75d00[];
extern "C" int DirectX_EnsureWicBitmapPixelFormat(void* owner, void* source, unsigned int a3, void* iid, void* result);  // 141032aa0
extern "C" int crt_memcpy_s_33d30(void* to, unsigned long long room, const void* from, unsigned long long size);  // 141033d30
// 141033d30
namespace {

struct IUnknownLike {
    void** vtbl;
};

struct ComPtrClear {
    void* p;
    __forceinline ComPtrClear() : p(0) {}
    __forceinline ~ComPtrClear() {
        if (p) {
            (*(void (**)(void*))(*(char**)p + 0x10))(p);
            p = 0;
        }
    }
};

struct ComPtrPlain {
    void* p;
    __forceinline ComPtrPlain() : p(0) {}
    __forceinline ~ComPtrPlain() {
        if (p) {
            (*(void (**)(void*))(*(char**)p + 0x10))(p);
        }
    }
};

}
struct MemoryManager;
namespace {
// Struct_141030bb0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141030bb0_dst {
    unsigned char _pad_0[0x10];
    unsigned int format;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long rowPitch;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* pixels;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141030bb0_dst) == 0x30, "Struct_141030bb0_dst layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool DirectX_LoadScanline(void* p, unsigned long long a, const void* b, unsigned long long c, int d);  // 14102c9d0
extern "C" void DirectX_ConvertScanline(void* p, unsigned long long a, unsigned b, unsigned c, int d);  // 141030120
extern "C" bool DirectX_StoreScanline(void* p, unsigned long long a, int b, const void* c, unsigned long long d);  // 14102e270
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct MMRel {
    void* p;
    ~MMRel() {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, true);
        }
    }
};
}
// sub_141027a30: validates args, queries COM-like interface chain via vtables, iterates a2 records calling sub_141027690, returns HRESULT.
// Opaque_141027a30_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141027a30_target;
extern "C" void* DirectX_GetWIC();
extern "C" int DirectX_EncodeImage(const void*, unsigned int, void*, void*);
// 141027690: EncodeWICFrame
namespace {
struct RefGuard {
    void* p;
    RefGuard() : p(0) {}
    // Releases the interface acquired by the first QueryInterface-style call.
    ~RefGuard() {
        if (p) (*(void (**)(void*))(*(char**)p + 0x10))(p);
    }
};
}
namespace {
// Struct_141044190_pixel: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141044190_pixel {
    unsigned char red;                // 00  src: GUESS (medium)
    unsigned char green;                // 01  src: GUESS (medium)
    unsigned char blue;                // 02  src: GUESS (medium)
    unsigned char alpha;                // 03  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_141044190_pixel) == 0x8, "Struct_141044190_pixel layout");
}

// sub_1410250e0  name: DirectX::SaveToTGAMemory  // src: FO4_PDB (?SaveToTGAMemory@DirectX@@YAJAEBUImage@1@AEAVBlob@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 8.5)
// Fills a 0x12-byte header plus packed/strided rows into an output buffer (sub_1410250e0).
// static
int DirectX::SaveToTGAMemory(Struct_1410250e0* self /* src: GUESS (medium) */, void* outBuf__p) {
    SKD_FN(1410250e0);
    Struct_1410250e0_outBuf* outBuf /* src: GUESS (medium) */ = (Struct_1410250e0_outBuf*)outBuf__p;
    if (self->unk28 == 0)
        return 0x80004003;
    int flags = 0;  // src: GUESS (medium) (out param of sub_141025a40)
    unsigned char header[18];  // src: GUESS (high) (0x12-byte header copied to output)
    unsigned long long rowStride = 0;  // src: GUESS (medium) (bytes per row)
    unsigned long long dataBytes = 0;  // src: GUESS (medium) (rows * stride)
    int status = EncodeTGAHeader(self, header, &flags);  // src: GUESS (low)
    if (status < 0)
        return status;  // src: GUESS (low)
    MemoryManager_FreeAligned16(outBuf);
    int flagBits = flags;  // src: GUESS (low)
    int packedMode = flags & 0x20000;  // src: GUESS (medium) (flag bit selects packed rows)
    unsigned long long dataSize;  // src: GUESS (medium)
    if (packedMode != 0) {
        rowStride = 3ULL * *(unsigned long long*)self;
        dataSize = self->height * rowStride;
        dataBytes = dataSize;
    } else {
        DirectX_ComputePitch(self->unk10, *(unsigned long long*)self, self->height, &rowStride, &dataBytes, 0);
        dataSize = dataBytes;
    }
    status = MemoryManager_AllocAligned16(outBuf, dataSize + 0x12);  // src: GUESS (low)
    if (status < 0)
        return status;  // src: GUESS (low)
    unsigned long long outSize = outBuf->outSize;  // src: GUESS (medium)
    Struct_1410250e0_outPtr* outPtr = (Struct_1410250e0_outPtr*)outBuf->outPtr;  // src: GUESS (medium)
    if (outPtr && outSize >= 0x12) {
        _mm_storeu_si128((__m128i*)outPtr, _mm_loadu_si128((const __m128i*)header));
        outPtr->pixelDescriptor = ((Struct_1410250e0_header*)header)->pixelDescriptor;
    } else {
        if (outPtr) {
            crt_memset(outPtr, 0, outSize);
            *_errno() = 0x22;
        } else {
            *_errno() = 0x16;
        }
        _invalid_parameter_noinfo();
    }
    int* srcRow = (int*)self->unk28;  // src: GUESS (medium)
    unsigned char* dstRow = (unsigned char*)&outPtr->pixels;  // src: GUESS (medium)
    u64 rowIndex = 0;  // src: GUESS (medium)
    if (self->height) {
        unsigned long long pixelCount = self->unk18;  // src: GUESS (low)
        do {
            int* srcCursor = srcRow;  // src: GUESS (medium)
            if (packedMode) {
                unsigned char* packDst = dstRow;  // src: GUESS (medium)
                unsigned char* packLimit = dstRow + rowStride;  // src: GUESS (medium)
                u64 packedCount = 0;  // src: GUESS (medium)
                if (pixelCount) {
                    unsigned char* packPos = dstRow + 2;  // src: GUESS (medium)
                    do {
                        int pixel = *srcCursor++;  // src: GUESS (medium)
                        if (packPos > packLimit)
                            break;
                        *packDst = pixel;
                        packPos += 3;
                        packedCount += 4;
                        packDst[1] = pixel >> 8;
                        packDst[2] = pixel >> 16;
                        packDst += 3;
                    } while (packedCount < pixelCount);
                }
            } else {
                int colorKey = self->unk10;  // src: GUESS (low)
                if (flagBits & 0x10000)
                    DirectX_SwizzleScanline(dstRow, rowStride, srcRow, pixelCount, colorKey, 0);
                else
                    DirectX_CopyScanline(dstRow, rowStride, srcRow, pixelCount, colorKey, 0);
            }
            pixelCount = self->unk18;
            ++rowIndex;
            dstRow += rowStride;
            srcRow = (int*)((char*)srcRow + pixelCount);
        } while (rowIndex < self->height);
    }
    return 0;
}

// sub_1410322d0  name: DirectX::_ResizeSeparateColorAndAlpha  // src: FO4_PDB (?_ResizeSeparateColorAndAlpha@DirectX@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmap@@_K2KPEBUImage@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 5.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410322d0: WIC bitmap scaling and pixel format conversion
// static
int DirectX::_ResizeSeparateColorAndAlpha(void* factory /* src: GUESS (medium) */, void* srcBitmap /* src: GUESS (medium) */, size_t width /* src: GUESS (medium) */, size_t height /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */, void* dstBuffer__p) {
    SKD_FN(1410322d0);
    Struct_1410322d0_dstBuffer* dstBuffer /* src: GUESS (medium) */ = (Struct_1410322d0_dstBuffer*)dstBuffer__p;
    if (!factory || !srcBitmap || !dstBuffer)
        return 0x80004003;

    // flags bits 20-23 select the interpolation mode
    unsigned int interpBits = flags & 0xF00000;
    int interp;
    if (interpBits == 0x100000) {
        interp = 0;
    } else if (interpBits == 0x200000) {
        interp = 1;
    } else {
        interp = (interpBits != 0x300000) + 2;
    }

    __m128i fmtOrig = kInt4_6fddc324_4bfe4e03_773d85b1_c98d76;
    int hr = (*(int (**)(void*, __m128i*))(*(char**)srcBitmap + 0x20))(srcBitmap, &fmtOrig);

    size_t stepSrc = 0;
    size_t copyBytes = 0;
    size_t stepDst = 0;
    __m128i fmtSrc = kInt4_6fddc324_4bfe4e03_773d85b1_c98d76;
    __m128i fmtDst = kInt4_6fddc324_4bfe4e03_773d85b1_c98d76;

    if (hr >= 0) {
        ComPtrClear compInfo;
        hr = (*(int (**)(void*, __m128i*, void**))(*(char**)factory + 0x30))(factory, &fmtOrig, &compInfo.p);
        ComPtrClear pxInfo;
        if (hr >= 0) {
            hr = (*(int (**)(void*, void*, void**))(*(char**)compInfo.p + 0x0))(compInfo.p, Table_DirectX_ResizeSeparateColorAndAlpha, &pxInfo.p);
        }
        unsigned int bpp = 0;
        if (hr >= 0) {
            hr = (*(int (**)(void*, unsigned int*))(*(char**)pxInfo.p + 0x68))(pxInfo.p, &bpp);
            if (hr >= 0) {
                __m128i srcFormatId, f1;
                if (bpp > 0x20) {
                    copyBytes = 0xC;
                    stepSrc = 0x10;
                    srcFormatId = kInt4_6fddc324_4bfe4e03_773d85b1_1bc98d76;
                    stepDst = 0x10;
                    f1 = Table_DirectX_ConvertUsingWIC_30ff0;
                } else {
                    stepSrc = 3;
                    copyBytes = 3;
                    srcFormatId = kInt4_6fddc324_4bfe4e03_773d85b1_cc98d76;
                    stepDst = 4;
                    f1 = kInt4_6fddc324_4bfe4e03_773d85b1_fc98d76;
                }
                fmtDst = f1;
                fmtSrc = srcFormatId;
            }
        }
    }

    ComPtrPlain bmp1;
    if (hr >= 0) {
        ComPtrPlain scaler1;
        hr = (*(int (**)(void*, void**))(*(char**)factory + 0x58))(factory, &scaler1.p);
        if (hr >= 0) {
            {
                ComPtrPlain conv1;
                hr = DirectX_EnsureWicBitmapPixelFormat(factory, srcBitmap, flags, &fmtSrc, &conv1.p);
                if (hr >= 0) {
                    hr = (*(int (**)(void*, void*, unsigned int, unsigned int, int))(*(char**)scaler1.p + 0x40))(
                        scaler1.p, conv1.p, width, height, interp);
                }
            }
            if (hr >= 0) {
                ComPtrPlain tmpBmp1;
                hr = (*(int (**)(void*, void*, unsigned int, void**))(*(char**)factory + 0x90))(
                    factory, scaler1.p, 1, &tmpBmp1.p);
                if (hr >= 0) {
                    hr = DirectX_EnsureWicBitmapPixelFormat(factory, tmpBmp1.p, flags, &fmtSrc, &bmp1.p);
                }
            }
        }
    }

    ComPtrClear bmp2;
    if (hr >= 0) {
        {
            ComPtrPlain scaler2;
            hr = (*(int (**)(void*, void**))(*(char**)factory + 0x58))(factory, &scaler2.p);
            if (hr >= 0) {
                {
                    ComPtrPlain conv2;
                    hr = DirectX_EnsureWicBitmapPixelFormat(factory, srcBitmap, flags, &fmtDst, &conv2.p);
                    if (hr >= 0) {
                        hr = (*(int (**)(void*, void*, unsigned int, unsigned int, int))(*(char**)scaler2.p + 0x40))(
                            scaler2.p, conv2.p, width, height, interp);
                    }
                }
                if (hr >= 0) {
                    ComPtrPlain tmpBmp2;
                    hr = (*(int (**)(void*, void*, unsigned int, void**))(*(char**)factory + 0x90))(
                        factory, scaler2.p, 1, &tmpBmp2.p);
                    if (hr >= 0) {
                        hr = DirectX_EnsureWicBitmapPixelFormat(factory, tmpBmp2.p, flags, &fmtDst, &bmp2.p);
                    }
                }
            }
        }

        if (hr >= 0) {
            {
                ComPtrPlain lock1;
                ComPtrClear lock2;
                hr = (*(int (**)(void*, void*, unsigned int, void**))(*(char**)bmp1.p + 0x40))(bmp1.p, 0, 1, &lock1.p);
                if (hr >= 0) {
                    hr = (*(int (**)(void*, void*, unsigned int, void**))(*(char**)bmp2.p + 0x40))(bmp2.p, 0, 2, &lock2.p);
                    if (hr >= 0) {
                        unsigned char* ptr2 = 0;
                        unsigned int size2 = 0;
                        unsigned int stride2 = 0;
                        hr = (*(int (**)(void*, unsigned int*, unsigned char**))(*(char**)lock2.p + 0x28))(lock2.p, &size2, &ptr2);
                        if (hr >= 0) {
                            if (ptr2) {
                                hr = (*(int (**)(void*, unsigned int*))(*(char**)lock2.p + 0x20))(lock2.p, &stride2);
                            } else {
                                hr = 0x80004003;
                            }
                        }

                        unsigned char* ptr1 = 0;
                        unsigned int size1 = 0;
                        unsigned int stride1 = 0;
                        if (hr >= 0) {
                            hr = (*(int (**)(void*, unsigned int*, unsigned char**))(*(char**)lock1.p + 0x28))(lock1.p, &size1, &ptr1);
                            if (hr >= 0) {
                                if (!ptr1) {
                                    hr = 0x80004003;
                                    goto unlock_done;
                                }
                                hr = (*(int (**)(void*, unsigned int*))(*(char**)lock1.p + 0x20))(lock1.p, &stride1);
                            }
                        }

                        size_t y = 0;
                        if (hr >= 0) {
                            do {
                                if (y >= height)
                                    break;
                                size_t x = 0;
                                size_t offDst = 0;
                                size_t offSrc = 0;
                                do {
                                    if (x >= width)
                                        break;
                                    size_t rowDst = y * (size_t)stride2 + offDst;
                                    size_t rowSrc = y * (size_t)stride1 + offSrc;
                                    if (rowDst + copyBytes > (size_t)size2 || rowSrc + stepSrc > (size_t)size1) {
                                        hr = 0x80070057;
                                    } else {
                                        crt_memcpy_s_33d30(ptr2 + rowDst, stepDst, ptr1 + rowSrc, copyBytes);
                                    }
                                    ++x;
                                    offDst += stepDst;
                                    offSrc += stepSrc;
                                } while (hr >= 0);
                                ++y;
                            } while (hr >= 0);
                        }
                    }
                }
            unlock_done:;
            }

            if (hr >= 0) {
                ComPtrPlain finalConv;
                hr = DirectX_EnsureWicBitmapPixelFormat(factory, bmp2.p, flags, &fmtOrig, &finalConv.p);
                if (hr >= 0) {
                    // dstBuffer: +0x18 stride, +0x20 size, +0x28 pixel pointer
                    hr = (*(int (**)(void*, void*, unsigned int, unsigned int, void*))(*(char**)finalConv.p + 0x38))(
                        finalConv.p,
                        0,
                        dstBuffer->stride,
                        dstBuffer->bufferSize,
                        dstBuffer->pixels);
                }
            }
        }
    }

    return hr;
}

// sub_141028460  name: DirectX::IsTypeless  // src: GUESS (confidence: high) (the function of DirectXTex: true for the formats without a type; Convert refuses them)
// sub_141028460: returns true if format is one of 26 specific integer IDs in [1, 0x61]
// static
bool DirectX::IsTypeless_141028460(int format /* src: GUESS (high) */) {
    SKD_FN(141028460);
    switch (format) {
    case 1:
    case 5:
    case 9:
    case 0x0F:
    case 0x13:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x1B:
    case 0x21:
    case 0x27:
    case 0x2C:
    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x35:
    case 0x3C:
    case 0x46:
    case 0x49:
    case 0x4C:
    case 0x4F:
    case 0x52:
    case 0x5A:
    case 0x5C:
    case 0x5E:
    case 0x61:
        return true;
    default:
        return false;
    }
}

// sub_141030bb0  name: DirectX::ConvertSurface  // src: GUESS (confidence: medium) (called by DirectX::Convert; loops rows by stride, converts src to dst via temp MM buffer)
// sub_141030bb0: loop over 16-byte-stride MM-allocated records with per-element copy/convert helpers; returns HRESULT-style status.
// static
unsigned int DirectX::ConvertSurface(Struct_14102bc90* self /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, void* dst__p) {
    SKD_FN(141030bb0);
    Struct_141030bb0_dst* dst /* src: GUESS (medium) */ = (Struct_141030bb0_dst*)dst__p;
    unsigned long long allocSize;  // src: GUESS (medium)
    char* buf;  // src: GUESS (medium)
    unsigned long long* srcData;  // src: GUESS (medium)
    char* dstData;  // src: GUESS (medium)
    unsigned int status;  // src: GUESS (high)
    u64 index;  // src: GUESS (high)
    unsigned long long stride;  // src: GUESS (medium)
    // releases the scratch buffer on every return path
    MMRel guard;  // src: GUESS (low)
    allocSize = 0x10ULL * *(unsigned long long*)self;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0x10u, true);
    guard.p = buf;
    if (!buf)
        return 0x8007000E;
    srcData = (unsigned long long*)self->unk28;
    dstData = (char*)dst->pixels;
    if (!srcData || !dstData)
        return 0x80004003;
    status = 0;
    index = 0;
    if (!self->height)
        return 0;
    stride = self->unk18;
    for (;;) {
        if (!DirectX_LoadScanline(buf, *(unsigned long long*)self, srcData, stride, self->format)) {
            status = 0x80004005;
            break;
        }
        DirectX_ConvertScanline(buf, *(unsigned long long*)self, dst->format, self->format, mode);
        if (!DirectX_StoreScanline(dstData, dst->rowPitch, dst->format, buf, *(unsigned long long*)self)) {
            status = 0x80004005;
            break;
        }
        stride = self->unk18;
        srcData = (unsigned long long*)((char*)srcData + stride);
        dstData += dst->rowPitch;
        if (++index >= self->height)
            break;
    }
    return status;  // src: GUESS (low)
}

// sub_141027a30  name: DirectX::_EncodeMultiframe  // src: FO4_PDB (DirectX::_EncodeMultiframe, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 1.02; callees same 2, other 0)
// static
long DirectX::_EncodeMultiframe(unsigned int* records /* src: GUESS (medium) */, unsigned long long recordCount /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, Struct_141027c10* iid /* src: GUESS (low) */, void* target__p) {
    SKD_FN(141027a30);
    Opaque_141027a30_target* target /* src: GUESS (medium) */ = (Opaque_141027a30_target*)target__p;
    RefGuard g;
    void* countIface = 0;  // src: GUESS (medium)
    void* record = 0;  // src: GUESS (medium)
    u64 index = 0;  // src: GUESS (medium)
    unsigned int cnt = 0;  // src: GUESS (medium)
    long hr;  // src: GUESS (medium)
    void* iface;  // src: GUESS (medium)
    unsigned int* cursor = records;  // src: GUESS (medium)
    // Argument validation: E_INVALIDARG for null target or too few records, E_POINTER for null records.
    if (!target || recordCount < 2)
        return 0x80070057;
    if (!records)
        return 0x80004003;
    iface = DirectX_GetWIC();
    if (!iface)
        return 0x80004002;
    hr = (*(long (**)(void*, void*, int, void**))(*(char**)iface + 0x40))(iface, iid, 0, &g.p);
    if (hr >= 0) {
        countIface = 0;
        hr = (*(long (**)(void*, void**))(*(char**)g.p + 0x28))(g.p, &countIface);
        if (hr >= 0) {
            cnt = 0;
            hr = (*(long (**)(void*, unsigned int*))(*(char**)countIface + 0xA8))(countIface, &cnt);
            if (hr >= 0) {
                if (cnt) {
                    hr = (*(long (**)(void*, void*, int))(*(char**)g.p + 0x18))(g.p, target, 2);
                    if (hr >= 0) {
                        index = 0;
                        if (recordCount) {
                            for (;;) {
                                record = 0;
                                hr = (*(long (**)(void*, void**, int))(*(char**)g.p + 0x50))(g.p, &record, 0);
                                if (hr < 0)
                                    break;
                                hr = DirectX_EncodeImage(cursor, mode, record, 0);  // src: GUESS (low)
                                if (hr < 0)
                                    break;
                                if (record)
                                    (*(void (**)(void*))(*(char**)record + 0x10))(record);
                                ++index;
                                cursor += 12;
                                if (index >= recordCount)
                                    goto LABEL_19;
                            }
                            if (record)
                                (*(void (**)(void*))(*(char**)record + 0x10))(record);
                        } else {
                        LABEL_19:
                            hr = (*(long (**)(void*))(*(char**)g.p + 0x58))(g.p);
                            if (hr >= 0)
                                hr = 0;
                        }
                    }
                } else {
                    // No records available on the source interface.
                    hr = 0x80070032;
                }
            }
        }
        if (countIface) {
            (*(void (**)(void*))(*(char**)countIface + 0x10))(countIface);
            countIface = 0;
        }
    }
    return hr;  // src: GUESS (low)
}

// sub_141028d40  name: DirectX::_DefaultDecompress  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; DirectX::_DefaultDecompress: gives the uncompressed format for each block compressed one; the conversion decompresses to it)
// Maps type/enum IDs (0x46..0x63) to associated category/slot indices.
// static
unsigned int DirectX::_DefaultDecompress(int format /* src: GUESS (medium) */) {
    SKD_FN(141028d40);
    switch (format) {
    case 0x46:
    case 0x47:
    case 0x49:
    case 0x4A:
    case 0x4C:
    case 0x4D:
    case 0x61:
    case 0x62:
        return 0x1C;
    case 0x48:
    case 0x4B:
    case 0x4E:
    case 0x63:
        return 0x1D;
    case 0x4F:
    case 0x50:
        return 0x3D;
    case 0x51:
        return 0x3F;
    case 0x52:
    case 0x53:
        return 0x31;
    case 0x54:
        return 0x33;
    case 0x5E:
    case 0x5F:
    case 0x60:
        return 0x2;
    default:
        return 0;
    }
}

// sub_141044190  name: DirectX::ComputeError  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; DirectX::ComputeError: looks for the palette entry closest to a pixel, apart for colour and alpha, and gives the squared error; the BC7 encoder adds these up)
// sub_141044190: palette nearest-color distance search (RGBA vs RGB + A)
// static
float DirectX::ComputeError(void* pixel__p, const uint8_t* palette /* src: GUESS (medium) */, uint8_t rgbBits /* src: GUESS (medium) */, uint8_t alphaBits /* src: GUESS (medium) */, u64* rgbIndexOut /* src: GUESS (medium) */, u64* alphaIndexOut /* src: GUESS (medium) */) {
    SKD_FN(141044190);
    const Struct_141044190_pixel* pixel /* src: GUESS (medium) */ = (const Struct_141044190_pixel*)pixel__p;
    // Bit pattern of FLT_MAX, used as the initial "best distance"
    uint32_t maxFloatBits = 0x7F7FFFFFu;  // src: GUESS (high)
    float best_rgb = *(float*)&maxFloatBits;  // src: GUESS (medium)
    float best_a = best_rgb;  // src: GUESS (medium)

    size_t n_rgb = 1ULL << rgbBits;  // src: GUESS (medium)
    size_t n_a = 1ULL << alphaBits;  // src: GUESS (medium)

    if (rgbIndexOut)
        *rgbIndexOut = 0;
    if (alphaIndexOut)
        *alphaIndexOut = 0;

    // alphaBits == 0: single search over 4-channel entries, RGB and A combined
    if (alphaBits == 0) {
        for (size_t i = 0; i < n_rgb; ++i) {
            if (best_rgb <= 0.0f)
                break;
            const uint8_t* entry = palette + i * 4;  // src: GUESS (medium)
            float diffR = (float)(const uint8_t)pixel->red - (float)entry[0];  // src: GUESS (medium)
            float diffG = (float)(const uint8_t)pixel->green - (float)entry[1];  // src: GUESS (medium)
            float diffB = (float)(const uint8_t)pixel->blue - (float)entry[2];  // src: GUESS (medium)
            float diffA = (float)(const uint8_t)pixel->alpha - (float)entry[3];  // src: GUESS (medium)
            float dist = (diffG * diffG + diffR * diffR) + diffB * diffB + diffA * diffA;  // src: GUESS (medium)
            if (dist > best_rgb)
                break;
            if (dist < best_rgb) {
                best_rgb = dist;
                if (rgbIndexOut)
                    *rgbIndexOut = i;
            }
        }
        return best_rgb;
    } else {
        for (size_t i = 0; i < n_rgb; ++i) {
            if (best_rgb <= 0.0f)
                break;
            const uint8_t* entry = palette + i * 4;  // src: GUESS (medium)
            float diffR = (float)(const uint8_t)pixel->red - (float)entry[0];  // src: GUESS (medium)
            float diffG = (float)(const uint8_t)pixel->green - (float)entry[1];  // src: GUESS (medium)
            float diffB = (float)(const uint8_t)pixel->blue - (float)entry[2];  // src: GUESS (medium)
            float dist = (diffG * diffG + diffR * diffR) + diffB * diffB;  // src: GUESS (medium)
            if (dist > best_rgb)
                break;
            if (dist < best_rgb) {
                best_rgb = dist;
                if (rgbIndexOut)
                    *rgbIndexOut = i;
            }
        }
        for (size_t i = 0; i < n_a; ++i) {
            if (best_a <= 0.0f)
                break;
            const uint8_t* entry = palette + i * 4;  // src: GUESS (medium)
            float diffA = (float)(const uint8_t)pixel->alpha - (float)entry[3];  // src: GUESS (medium)
            float dist = diffA * diffA;  // src: GUESS (medium)
            if (dist > best_a)
                break;
            if (dist < best_a) {
                best_a = dist;
                if (alphaIndexOut)
                    *alphaIndexOut = i;
            }
        }
        return best_rgb + best_a;
    }
}
