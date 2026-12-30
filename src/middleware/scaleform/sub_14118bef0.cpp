// name: GTextureD3D1xYUV::InitDynamicTexture  // src: SCALEFORM_SDK (slot 2 of the vtable 141ab76a0, where the header GRenderer.h has GTexture::InitDynamicTexture)
// sub_14118bef0: creates textures and shader resource views for image data
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14118bef0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118bef0_ctx {
    unsigned char _pad_0[0x490];
    void* device;  // 490  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118bef0_ctx) == 0x498, "Struct_14118bef0_ctx layout");
}

namespace {
// Struct_14118bef0_a1_unk68: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14118bef0_a1::unk68; class not known)
struct Struct_14118bef0_a1_unk68 {
    unsigned char _pad_0[0x490];
    void* unk490;  // 490
};
static_assert(sizeof(Struct_14118bef0_a1_unk68) == 0x498, "Struct_14118bef0_a1_unk68 layout");
}

namespace {
// Struct_14118bef0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118bef0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    unsigned char fullSizeDesc[0x30];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_14118bef0_a1_unk68* context;   // 68  src: GUESS (low)
    void* lumaTexture;                        // 70  src: GUESS (low)
    unsigned char lumaView[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char halfSizeDesc[0x30];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* chromaBlueTexture;                        // B0  src: GUESS (low)
    void* chromaRedTexture;                        // B8  src: GUESS (low)
    void* alphaTexture;                        // C0  src: GUESS (low)
    unsigned char chromaBlueView[0x8];           // C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char chromaRedView[0x8];           // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char alphaView[0x8];           // D8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14118bef0_a1) == 0xE0, "Struct_14118bef0_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct TexDesc {
    unsigned int width;
    unsigned int height;
    unsigned int mipLevels;
    unsigned int arraySize;
    unsigned int format;
    unsigned long long sampleDesc;
    unsigned int usage;
    unsigned int bindFlags;
    unsigned int cpuAccessFlags;
    unsigned int miscFlags;
};

struct SubresourceData {
    void* sysMem;
    unsigned int sysMemPitch;
    unsigned int sysMemSlicePitch;
};
}

extern "C" bool sub_14118bef0(Struct_14118bef0_a1* textureSet /* src: GUESS (medium) */, unsigned int texWidth /* src: GUESS (medium) */, unsigned int texHeight /* src: GUESS (medium) */, int extraMode /* src: GUESS (medium) */, int mipCount /* src: GUESS (medium) */) {
    Struct_14118bef0_ctx* ctx = (Struct_14118bef0_ctx*)textureSet->context;
    if (!ctx || !ctx->device) {
        return false;
    }

    (*(void (**)(char*))((void**)textureSet->vtbl + 14))((char*)textureSet);

    TexDesc* d0 = (TexDesc*)&textureSet->fullSizeDesc;
    TexDesc* d1 = (TexDesc*)&textureSet->halfSizeDesc;

    d0->width = texWidth;
    d0->mipLevels = mipCount + 1;
    d0->format = 0x41;
    d0->arraySize = 1;
    d0->height = texHeight;
    d0->bindFlags = 8;
    d0->usage = 2;
    d0->cpuAccessFlags = 0x10000;
    d0->sampleDesc = 1;

    *d1 = *d0;
    d1->width = texWidth >> 1;
    d1->height = texHeight >> 1;

    GMemoryHeap* alloc = GMemory_pGlobalHeap;
    void* buf = alloc->vtbl->Alloc_A(alloc, (long long)(int)(texWidth * texHeight), nullptr);

    SubresourceData subres;
    subres.sysMemPitch = d0->width;
    subres.sysMem = buf;

    void* dev = textureSet->context->unk490;
    int hr = (*(int (**)(void*, TexDesc*, SubresourceData*, void*))(*(void***)dev + 5))(
        dev, d0, &subres, &textureSet->lumaTexture);

    dev = textureSet->context->unk490;
    hr |= (*(int (**)(void*, void*, void*, void*))(*(void***)dev + 7))(
        dev, textureSet->lumaTexture, nullptr, &textureSet->lumaView);

    dev = textureSet->context->unk490;
    hr |= (*(int (**)(void*, TexDesc*, SubresourceData*, void*))(*(void***)dev + 5))(
        dev, d1, &subres, &textureSet->chromaBlueTexture);

    dev = textureSet->context->unk490;
    hr |= (*(int (**)(void*, void*, void*, void*))(*(void***)dev + 7))(
        dev, textureSet->chromaBlueTexture, nullptr, &textureSet->chromaBlueView);

    dev = textureSet->context->unk490;
    hr |= (*(int (**)(void*, TexDesc*, SubresourceData*, void*))(*(void***)dev + 5))(
        dev, d1, &subres, &textureSet->chromaRedTexture);

    dev = textureSet->context->unk490;
    hr |= (*(int (**)(void*, void*, void*, void*))(*(void***)dev + 7))(
        dev, textureSet->chromaRedTexture, nullptr, &textureSet->chromaRedView);

    if (extraMode == 1) {
        dev = textureSet->context->unk490;
        hr |= (*(int (**)(void*, TexDesc*, SubresourceData*, void*))(*(void***)dev + 5))(
            dev, d0, &subres, &textureSet->alphaTexture);

        dev = textureSet->context->unk490;
        hr |= (*(int (**)(void*, void*, void*, void*))(*(void***)dev + 7))(
            dev, textureSet->alphaTexture, nullptr, &textureSet->alphaView);
    }

    alloc = GMemory_pGlobalHeap;
    alloc->vtbl->Free(alloc, buf);

    if (hr) {
        (*(void (**)(char*))((void**)textureSet->vtbl + 14))((char*)textureSet);
        return false;
    }
    return true;
}
