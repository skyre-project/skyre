// name: GFxTextureGlyph::operator=  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GFxTextureGlyph const & GFxTextureGlyph::operator=(GFxTextureGlyph const &))
// Copy record (flag+0x10, handle+0x18, dword+0x20, floats+0x24/28/2c/34, dword+0x30) from src to dst; returns dst.
#include "types/GFxTextureGlyph.h"

namespace {
// Struct_140e184d0_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e184d0_d {
    unsigned char _pad_0[0x10];
    int handleType;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* imageResource;                        // 18  src: GUESS (medium)
    unsigned int unk20;                 // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    unsigned int unk30;                 // 30
    float unk34;                        // 34
};
static_assert(sizeof(Struct_140e184d0_d) == 0x38, "Struct_140e184d0_d layout");
}

namespace {
// Struct_140e184d0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e184d0_s {
    unsigned char _pad_0[0x10];
    int handleType;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* imageResource;                        // 18  src: GUESS (medium)
    unsigned int unk20;                 // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    unsigned int unk30;                 // 30
    float unk34;                        // 34
};
static_assert(sizeof(Struct_140e184d0_s) == 0x38, "Struct_140e184d0_s layout");
}
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" void* sub_140e184d0(GFxTextureGlyph* dest /* src: GUESS (medium) */, Struct_140e184d0_s* s) {
    Struct_140e184d0_d* d = (Struct_140e184d0_d*)dest;
    if (s->handleType == 0) {
        void* p = s->imageResource;
        if (p)
            GFxResource_AddRef_077d0(p);
    }
    if (d->handleType == 0) {
        void** p = (void**)d->imageResource;
        if (p)
            GFxResource_Release_07fb0(p);
    }
    d->handleType = s->handleType;
    d->imageResource = s->imageResource;
    unsigned int v20 = s->unk20;
    float f24 = s->unk24;
    float f2c = s->unk2C;
    float f28 = s->unk28;
    d->unk20 = v20;
    d->unk24 = f24;
    d->unk28 = f28;
    d->unk2C = f2c;
    unsigned int v30 = s->unk30;
    float f34 = s->unk34;
    d->unk30 = v30;
    d->unk34 = f34;
    return dest;
}
