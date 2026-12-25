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
    void* unk490;  // 490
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
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned char unk38[0x30];          // 38  src: SHAPE (embedded object: address only)
    Struct_14118bef0_a1_unk68* unk68;   // 68
    void* unk70;                        // 70
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x30];          // 80  src: SHAPE (embedded object: address only)
    void* unkB0;                        // B0
    void* unkB8;                        // B8
    void* unkC0;                        // C0
    unsigned char unkC8[0x8];           // C8  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x8];           // D0  src: SHAPE (embedded object: address only)
    unsigned char unkD8[0x8];           // D8  src: SHAPE (embedded object: address only)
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

extern "C" bool sub_14118bef0(Struct_14118bef0_a1* a1, unsigned int a2, unsigned int a3, int a4, int a5) {
    Struct_14118bef0_ctx* ctx = (Struct_14118bef0_ctx*)a1->unk68;
    if (!ctx || !ctx->unk490) {
        return false;
    }

    (*(void (**)(char*))((void**)a1->unk00 + 14))((char*)a1);

    TexDesc* d0 = (TexDesc*)&a1->unk38;
    TexDesc* d1 = (TexDesc*)&a1->unk80;

    d0->width = a2;
    d0->mipLevels = a5 + 1;
    d0->format = 0x41;
    d0->arraySize = 1;
    d0->height = a3;
    d0->bindFlags = 8;
    d0->usage = 2;
    d0->cpuAccessFlags = 0x10000;
    d0->sampleDesc = 1;

    *d1 = *d0;
    d1->width = a2 >> 1;
    d1->height = a3 >> 1;

    GMemoryHeap* alloc = GMemory_pGlobalHeap;
    void* buf = alloc->vtbl->Alloc_A(alloc, (long long)(int)(a2 * a3), nullptr);

    SubresourceData subres;
    subres.sysMemPitch = d0->width;
    subres.sysMem = buf;

    void* dev = a1->unk68->unk490;
    int hr = (*(int (**)(void*, TexDesc*, SubresourceData*, void*))(*(void***)dev + 5))(
        dev, d0, &subres, &a1->unk70);

    dev = a1->unk68->unk490;
    hr |= (*(int (**)(void*, void*, void*, void*))(*(void***)dev + 7))(
        dev, a1->unk70, nullptr, &a1->unk78);

    dev = a1->unk68->unk490;
    hr |= (*(int (**)(void*, TexDesc*, SubresourceData*, void*))(*(void***)dev + 5))(
        dev, d1, &subres, &a1->unkB0);

    dev = a1->unk68->unk490;
    hr |= (*(int (**)(void*, void*, void*, void*))(*(void***)dev + 7))(
        dev, a1->unkB0, nullptr, &a1->unkC8);

    dev = a1->unk68->unk490;
    hr |= (*(int (**)(void*, TexDesc*, SubresourceData*, void*))(*(void***)dev + 5))(
        dev, d1, &subres, &a1->unkB8);

    dev = a1->unk68->unk490;
    hr |= (*(int (**)(void*, void*, void*, void*))(*(void***)dev + 7))(
        dev, a1->unkB8, nullptr, &a1->unkD0);

    if (a4 == 1) {
        dev = a1->unk68->unk490;
        hr |= (*(int (**)(void*, TexDesc*, SubresourceData*, void*))(*(void***)dev + 5))(
            dev, d0, &subres, &a1->unkC0);

        dev = a1->unk68->unk490;
        hr |= (*(int (**)(void*, void*, void*, void*))(*(void***)dev + 7))(
            dev, a1->unkC0, nullptr, &a1->unkD8);
    }

    alloc = GMemory_pGlobalHeap;
    alloc->vtbl->Free(alloc, buf);

    if (hr) {
        (*(void (**)(char*))((void**)a1->unk00 + 14))((char*)a1);
        return false;
    }
    return true;
}
