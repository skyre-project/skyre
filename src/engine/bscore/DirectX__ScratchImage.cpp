// DirectX__ScratchImage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DirectX__ScratchImage.h
#include "types/DirectX__ScratchImage.h"
#include "types/Struct_141020b60.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/Struct_141020dc0.h"
#include "types/Struct_1410211b0.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
#include <stdint.h>
#include <stddef.h>
#include <string.h>
struct MemoryManager;
// Opaque_141020b60_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141020b60_buf;
namespace {
// Struct_141020b60_desc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141020b60_desc {
    unsigned long long width;           // 00  src: GUESS (medium)
    unsigned long long height;           // 08  src: GUESS (medium)
    unsigned long long depth;           // 10  src: GUESS (medium)
    unsigned long long elemCount;           // 18  src: GUESS (low)
    unsigned long long outSize;           // 20  src: GUESS (low)
    unsigned int miscFlags;                 // 28  src: GUESS (medium)
    unsigned int format;                 // 2C  src: GUESS (medium)
    unsigned int dimension;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141020b60_desc) == 0x38, "Struct_141020b60_desc layout");
}
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);  // 141021860
extern "C" unsigned long long* DirectX_DetermineImageArray(void* a, int zero, void* o1, void* o2);  // 1410219c0
extern "C" bool DirectX_CalculateMipLevels2D(unsigned long long p, unsigned long long n, void* out);  // 1410321a0
extern "C" char DirectX_CalculateMipLevels3D(unsigned long long p, unsigned long long n, unsigned long long m, void* out);  // 141032230
extern "C" char DirectX_SetupImageArray(void* a, long long b, void* c, int d, void* e, unsigned long long f);  // 141021b90
extern "C" void* ourMemalign(unsigned int n, unsigned long long m);  // 141021e50
extern "C" void* crt_memset(void* p, int v, unsigned long long n);  // 1415a97f8
struct Opaque_141020dc0_ptrA;
struct Opaque_141020dc0_ptrC;
// Opaque_141020dc0_ptrB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141020dc0_ptrB;
extern "C" int DirectX_ScratchImage_Initialize2D(Struct_141020dc0* a1, int kind, void* a3, int a4, void* a5, void* size);  // 141020e20
// Opaque_141021140_allocParam: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141021140_allocParam;
namespace {
// Struct_1410211b0_desc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410211b0_desc {
    unsigned long long width;           // 00  src: GUESS (medium)
    unsigned long long elemCount;           // 08  src: GUESS (low)
    int typeId;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned long long stride;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long pixels;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410211b0_desc) == 0x30, "Struct_1410211b0_desc layout");
}
extern "C" int DirectX_CopyScanline(unsigned long long a1, unsigned long long a2, unsigned long long a3, unsigned long long a4, int a5, int a6);  // 14102c1c0
// Opaque_141021510_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141021510_buffer;
extern "C" int DirectX_ScratchImage_InitializeArrayFromImages(Struct_141020dc0* a1, void* a2, unsigned long long a3, int a4);  // 1410212e0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
__forceinline void FreeA(void* block /* src: GUESS (high) */) noexcept { MemoryManager_Instance_cbuffer.Deallocate(block, false); }
}
namespace {
// Struct_141021580_meta: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141021580_meta {
    unsigned long long width;           // 00  src: GUESS (low)
    unsigned long long height;           // 08  src: GUESS (low)
    unsigned long long depth;           // 10  src: GUESS (low)
    unsigned long long arraySize;           // 18  src: GUESS (medium)
    unsigned long long mipLevels;           // 20  src: GUESS (low)
    unsigned int unk28;                 // 28
    int format;                          // 2C  src: GUESS (low)
    unsigned int dimension;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141021580_meta) == 0x38, "Struct_141021580_meta layout");
}
// 141032230
namespace {
struct Image {
    unsigned long long width;
    unsigned long long height;
    int format;
    int pad;
    size_t rowPitch;
    size_t slicePitch;
    unsigned* pixels;

    static void* operator new[](size_t sz) {
        return MemoryManager_Allocate_0ba30(sz);
    }
};
}

// sub_141020b60  name: DirectX::ScratchImage::Initialize  // src: FO4_PDB (?Initialize@ScratchImage@DirectX@@QEAAJAEBUTexMetadata@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.7, gap 13.9)
// Initializes an object from a 0x34+ byte descriptor: validates shape, copies fields, allocates 0x30-stride table.
int DirectX__ScratchImage::Initialize(void* req__p) {
    SKD_FN(141020b60);
    Struct_141020b60* self = (Struct_141020b60*)this;
    Struct_141020b60_desc* req = (Struct_141020b60_desc*)req__p;
    Struct_141020b60* pool = self;  // src: GUESS (medium)
    Struct_141020b60_desc* desc = req;  // src: GUESS (medium)
    unsigned long long outSize;  // src: GUESS (low)
    u64 outCount;  // src: GUESS (low)
    u64 outAux;  // src: GUESS (low)
    unsigned int shapeKind;  // src: GUESS (low)
    unsigned long long count;  // src: GUESS (medium)
    void* table;  // src: GUESS (medium)
    Opaque_141020b60_buf* buf;  // src: GUESS (low)
    unsigned long long aux;  // src: GUESS (low)

    if ((unsigned int)(req->format - 1) > 0x62)
        return 0x80070057;
    outSize = desc->outSize;
    shapeKind = req->dimension - 2;
    if (shapeKind) {
        unsigned int shapeIdx = shapeKind - 1;  // src: GUESS (low)
        unsigned char ok;  // src: GUESS (medium)
        if (shapeIdx) {
            if (shapeIdx != 1)
                return 0x80070032;
            if (!desc->width)
                return 0x80070057;
            if (!desc->height)
                return 0x80070057;
            if (!desc->depth || desc->elemCount != 1)
                return 0x80070057;
            ok = DirectX_CalculateMipLevels3D(desc->width, desc->height, desc->depth, &outSize);
        } else {
            if (!desc->width)
                return 0x80070057;
            if (!desc->height)
                return 0x80070057;
            if (desc->depth != 1)
                return 0x80070057;
            {
                unsigned long long elemCount = desc->elemCount;  // src: GUESS (low)
                if (!elemCount)
                    return 0x80070057;
                if ((req->miscFlags & 4) != 0 && elemCount != 6 * (elemCount / 6))
                    return 0x80070057;
            }
            ok = DirectX_CalculateMipLevels2D(desc->width, desc->height, &outSize);
        }
        if (!ok)
            return 0x80070057;
    } else if (!desc->width || desc->height != 1 || desc->depth != 1 || !desc->elemCount || !DirectX_CalculateMipLevels2D(desc->width, 1, &outSize)) {
        return 0x80070057;
    }

    DirectX_ScratchImage_Release((MemoryManager*)pool);
    pool->width = desc->width;
    pool->unk18 = desc->height;
    pool->unk20 = desc->depth;
    pool->unk28 = desc->elemCount;
    pool->unk30 = outSize;
    pool->unk38 = req->miscFlags & 4;
    pool->unk3C = req->format;
    pool->unk40 = req->dimension;

    DirectX_DetermineImageArray(&pool->width, 0, &outCount, &outAux);
    count = outCount;
    {
        u64 mulHi;  // src: GUESS (low)
        unsigned long long mulLo = _umul128(count, 0x30, &mulHi);  // src: GUESS (low)
        table = MemoryManager_Allocate_0ba30(mulHi ? ~0ULL : mulLo);
    }
    pool->images = table;
    if (!table)
        return 0x8007000e;

    pool->unk00 = count;
    crt_memset(table, 0, 0x30 * count);
    aux = outAux;
    buf = (Opaque_141020b60_buf*)ourMemalign(0x10, outAux);
    pool->unk50 = buf;
    if (buf) {
        unsigned long long tableOut = (unsigned long long)pool->images;  // src: GUESS (low)
        pool->unk08 = aux;
        if (DirectX_SetupImageArray(buf, aux, &pool->width, 0, (void*)tableOut, count))
            return 0;
        DirectX_ScratchImage_Release((MemoryManager*)pool);
        return 0x80004005;
    }
    DirectX_ScratchImage_Release((MemoryManager*)pool);
    return 0x8007000e;
}

// sub_141020dc0  name: DirectX::ScratchImage::Initialize1D  // src: FO4_PDB (order: between 141020b60 and 141020e20; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 87, here 83)
// sub_141020dc0: validates args (edx-1 <= 0x62, non-null r8/r9), calls sub_141020e20 with flag 1, sets obj+0x40=2 on success.
int DirectX__ScratchImage::Initialize1D(int index /* src: GUESS (low) */, void* ptrA__p, void* ptrB__p, void* ptrC__p) {
    SKD_FN(141020dc0);
    Struct_141020dc0* self /* src: GUESS (medium) */ = (Struct_141020dc0*)this;
    Opaque_141020dc0_ptrA* ptrA /* src: GUESS (low) */ = (Opaque_141020dc0_ptrA*)ptrA__p;
    Opaque_141020dc0_ptrB* ptrB /* src: GUESS (low) */ = (Opaque_141020dc0_ptrB*)ptrB__p;
    Opaque_141020dc0_ptrC* ptrC /* src: GUESS (low) */ = (Opaque_141020dc0_ptrC*)ptrC__p;
    // index must be 1..99 and both pointers must be non-null, else E_INVALIDARG
    if ((unsigned)(index - 1) > 0x62 || !ptrA || !ptrB)
        return (int)0x80070057;
    int hr = DirectX_ScratchImage_Initialize2D(self, index, ptrA, 1, ptrB, ptrC);  // src: GUESS (high)
    if (hr >= 0) {
        self->dimension = 2;
        return 0;
    }
    return hr;  // src: GUESS (low)
}

// sub_141021140  name: DirectX::ScratchImage::InitializeCube  // src: FO4_PDB (DirectX::ScratchImage::InitializeCube, Diaphora partial match (Local affinity, ratio 0.900), agrees with candidate rank 1)
// Validates args, forwards to sub_141020e20 with 6*count, and sets flag 0x4 at +0x38 on success.
int DirectX__ScratchImage::InitializeCube(int bufferIndex /* src: GUESS (low) */, void* triangleBuffer /* src: GUESS (low) */, void* indexBuffer /* src: GUESS (low) */, u64 count /* src: GUESS (medium) */, void* allocParam__p) {
    SKD_FN(141021140);
    Struct_141020dc0* self /* src: GUESS (medium) */ = (Struct_141020dc0*)this;
    Opaque_141021140_allocParam* allocParam /* src: GUESS (low) */ = (Opaque_141021140_allocParam*)allocParam__p;
    // Argument check: bufferIndex must be in [1, 99], and triangleBuffer/indexBuffer/count must be non-zero.
    if ((unsigned)(bufferIndex - 1) > 0x62 || !triangleBuffer || !indexBuffer || !count)
        return (int)0x80070057;
    int result = ((int (*)(Struct_141020dc0* a1, int a2, void* a3, void* a4, unsigned long long a5, void* a6))DirectX_ScratchImage_Initialize2D)(self, bufferIndex, triangleBuffer, indexBuffer, 6 * count, allocParam);  // 6 bytes per item
    if (result >= 0) {
        // Set flag 0x4 at +0x38 on success.
        self->miscFlags |= 4u;
        return 0;
    }
    return result;
}

// sub_1410211b0  name: DirectX::ScratchImage::InitializeFromImage  // src: FO4_PDB (DirectX::ScratchImage::InitializeFromImage, Diaphora partial match (Local affinity, ratio 0.768), agrees with candidate rank 1)
// sub_1410211b0: validate/initialise a descriptor (a2) into a1, then run a strided per-element copy loop.
// sub_141020e20 = ScratchImage::Initialize; sub_14102c1c0 = CopyPixelDataFillAlpha (names from the known-function list)
int DirectX__ScratchImage::InitializeFromImage(void* desc__p, bool validate /* src: GUESS (medium) */) {
    SKD_FN(1410211b0);
    Struct_141020dc0* dst /* src: GUESS (medium) */ = (Struct_141020dc0*)this;
    Struct_1410211b0_desc* desc /* src: GUESS (medium) */ = (Struct_1410211b0_desc*)desc__p;
    unsigned long long elemCount = desc->elemCount;  // src: GUESS (medium)
    int hr;  // src: GUESS (medium)
    if (elemCount <= 1 && validate) {
        unsigned long long srcData = desc->width;  // src: GUESS (medium)
        int typeId = desc->typeId;  // src: GUESS (medium)
        // typeId must be in 1..0x63 and the source pointer must be set
        if ((unsigned)(typeId - 1) <= 0x62 && srcData) {
            hr = ((unsigned int (*)(void* a1, int a2, void* a3, void* a4, void* a5, unsigned long long a6))DirectX_ScratchImage_Initialize2D)(dst, typeId, (void*)srcData, (void*)1, (void*)1, 1);  // src: GUESS (low)
            if (hr < 0)
                return hr;  // src: GUESS (low)
            dst->dimension = 2;
            hr = 0;
        } else {
            hr = 0x80070057;
        }
    } else {
        hr = ((unsigned int (*)(void* a1, int a2, void* a3, void* a4, void* a5, unsigned long long a6))DirectX_ScratchImage_Initialize2D)(dst, desc->typeId, (void*)desc->width, (void*)elemCount, (void*)1, 1);  // src: GUESS (low)
    }
    if (hr >= 0) {
        unsigned long long srcPtr = desc->pixels;  // src: GUESS (medium)
        unsigned long long dstPtr;  // src: GUESS (medium)
        Struct_1410211b0* dstDesc;  // src: GUESS (medium)
        u64 elemIndex;  // src: GUESS (medium)
        unsigned long long srcStride;  // src: GUESS (medium)
        unsigned long long dstStride;  // src: GUESS (medium)
        if (srcPtr && (dstDesc = (Struct_1410211b0*)dst->images, (dstPtr = dstDesc->unk28) != 0)) {
            elemIndex = 0;
            if (desc->elemCount) {
                srcStride = desc->stride;
                dstStride = *(unsigned long long*)((unsigned long long)dst->images + 0x18);
                do {
                    DirectX_CopyScanline(dstPtr, dstStride, srcPtr, srcStride, desc->typeId, 0);
                    ++elemIndex;
                    srcStride = desc->stride;
                    srcPtr += srcStride;
                    dstStride = *(unsigned long long*)((unsigned long long)dst->images + 0x18);
                    dstPtr += dstStride;
                } while (elemIndex < desc->elemCount);
            }
            return 0;
        } else {
            return 0x80004003;
        }
    }
    return hr;  // src: GUESS (low)
}

// sub_141021510  name: DirectX::ScratchImage::InitializeCubeFromImages  // src: FO4_PDB (DirectX::ScratchImage::InitializeCubeFromImages, exact hash of the masked bytes, unique on both sides)
// Validates (ptr, count % 6 == 0) args, calls sub_1410212e0, on success sets flags |= 4 at +0x38.
int DirectX__ScratchImage::InitializeCubeFromImages(void* buffer__p, size_t count /* src: GUESS (medium) */) {
    SKD_FN(141021510);
    Struct_141020dc0* self /* src: GUESS (medium) */ = (Struct_141020dc0*)this;
    Opaque_141021510_buffer* buffer /* src: GUESS (medium) */ = (Opaque_141021510_buffer*)buffer__p;
    if (!buffer || !count || count != 6 * (count / 6))
        return (int)0x80070057;
    int hr = DirectX_ScratchImage_InitializeArrayFromImages(self, buffer, count, 0);  // src: GUESS (medium)
    if (hr >= 0) {
        self->miscFlags |= 4u;  // set flag bit 2 on success
        return 0;
    }
    return hr;  // src: GUESS (low)
}

// sub_141021860  name: DirectX::ScratchImage::Release  // src: FO4_PDB (order: between 141021510 and 141021930; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 191, here 202)
// sub_141021860 -- clear a buffer-owning record: zero the head pair, free the blocks at +0x48
// (plain) and +0x50 (aligned) through the memory manager, then zero the rest of the fields.
void DirectX__ScratchImage::Release() {
    SKD_FN(141021860);
    MemoryManager* self /* src: GUESS (medium) */ = (MemoryManager*)this;
    ((long long*)self)[0] = 0;
    ((long long*)self)[1] = 0;
    long long plainBlock = ((long long*)self)[9];  // src: GUESS (medium)
    if (plainBlock) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        FreeA((void*)plainBlock);
        ((long long*)self)[9] = 0;
    }
    long long alignedBlock = ((long long*)self)[10];  // src: GUESS (medium)
    if (alignedBlock) {
        // aligned blocks are released with the flag set
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate((void*)alignedBlock, true);
        ((long long*)self)[10] = 0;
    }
    ((long long*)self)[2] = 0;
    ((long long*)self)[3] = 0;
    ((long long*)self)[4] = 0;
    ((long long*)self)[5] = 0;
    ((long long*)self)[6] = 0;
    ((long long*)self)[7] = 0;
    ((long long*)self)[8] = 0;
}

// sub_141021580  name: DirectX::ScratchImage::Initialize3DFromImages  // src: GUESS (confidence: high) (HRESULT error returns, validates per-slice format/size, computes mip levels, copies rows per slice; )
// sub_141021580: ScratchImage::Initialize3DFromImages
long DirectX__ScratchImage::Initialize3DFromImages(void* images__p, size_t depth /* src: GUESS (medium) */) {
    SKD_FN(141021580);
    const Image* images /* src: GUESS (medium) */ = (const Image*)images__p;
    if (!images || !depth)
        return 0x80070057L;

    int format = images[0].format;  // src: GUESS (medium)
    unsigned long long width = images[0].width;  // src: GUESS (medium)
    unsigned long long height = images[0].height;  // src: GUESS (medium)

    for (unsigned long long slice = 0; slice < depth; ++slice) {  // src: GUESS (medium)
        if (!images[slice].pixels)
            return 0x80004003L;
        if (images[slice].format != format || images[slice].width != width || images[slice].height != height)
            return 0x80004005L;
    }

    unsigned long long mipLevels = 1;  // src: GUESS (medium)
    if ((unsigned int)(format - 1) > 0x62 || !width || !height || !DirectX_CalculateMipLevels3D(width, height, depth, &mipLevels))
        return 0x80070057L;

    DirectX_ScratchImage_Release(((MemoryManager*)this));

    // metadata block inside ((MemoryManager*)this), written field by field
    Struct_141021580_meta* meta = (Struct_141021580_meta*)((char*)((MemoryManager*)this) + 0x10);  // src: GUESS (medium)
    meta->width = width;
    meta->height = height;
    meta->depth = depth;
    meta->arraySize = 1;
    meta->mipLevels = mipLevels;
    meta->unk28 = 0;
    meta->format = format;
    meta->dimension = 4;

    unsigned long long nImages = 0;  // src: GUESS (medium)
    unsigned long long pixelSize = 0;  // src: GUESS (medium)
    DirectX_DetermineImageArray(meta, 0, &nImages, &pixelSize);

    Image* imgArray = new Image[nImages];  // src: GUESS (medium)
    *(Image**)((char*)((MemoryManager*)this) + 0x48) = imgArray;
    if (!imgArray) {
        DirectX_ScratchImage_Release(((MemoryManager*)this));
        return 0x8007000EL;
    }

    ((long long*)((MemoryManager*)this))[0] = nImages;
    memset(imgArray, 0, sizeof(Image) * nImages);

    void* pixelBuf = ourMemalign(0x10, pixelSize);  // src: GUESS (medium)
    *(void**)((char*)((MemoryManager*)this) + 0x50) = pixelBuf;
    if (!pixelBuf) {
        DirectX_ScratchImage_Release(((MemoryManager*)this));
        return 0x8007000EL;
    }

    *(long long*)&((MemoryManager*)this)->heaps = pixelSize;
    if (!DirectX_SetupImageArray(pixelBuf, pixelSize, meta, 0, imgArray, nImages)) {
        DirectX_ScratchImage_Release(((MemoryManager*)this));
        return 0x80004005L;
    }

    // copy pixel rows for each slice into the destination images
    for (unsigned long long slice = 0; slice < depth; ++slice) {  // src: GUESS (medium)
        unsigned* sptr = images[slice].pixels;  // src: GUESS (medium)
        if (!sptr)
            return 0x80004003L;

        Image* dimg = &(*(Image**)((char*)((MemoryManager*)this) + 0x48))[slice];  // src: GUESS (medium)
        unsigned* dptr = dimg->pixels;  // src: GUESS (medium)
        if (!dptr)
            return 0x80004003L;

        for (u64 y = 0; y < height; ++y) {  // src: GUESS (medium)
            size_t spitch = images[slice].rowPitch;  // src: GUESS (medium)
            size_t dpitch = (*(Image**)((char*)((MemoryManager*)this) + 0x48))[slice].rowPitch;  // src: GUESS (medium)
            ((void (*)(void* a1, unsigned long long a2, void* a3, unsigned long long a4, int a5, char a6))DirectX_CopyScanline)(dptr, dpitch, sptr, spitch, format, 0);
            sptr = (unsigned*)((char*)sptr + images[slice].rowPitch);
            dptr = (unsigned*)((char*)dptr + (*(Image**)((char*)((MemoryManager*)this) + 0x48))[slice].rowPitch);
        }
    }

    return 0;
}
