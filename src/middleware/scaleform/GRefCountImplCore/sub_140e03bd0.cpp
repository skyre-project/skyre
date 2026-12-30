// name: GFxFillStyle::operator=  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GFxFillStyle & GFxFillStyle::operator=(GFxFillStyle const &))
// Copy-assign a 0x38-byte record (flags, owned ptrs at +0x8/+0x18, dwords/qwords) from a2 into a1; returns a1.
#include "types/GFxFillStyle.h"

namespace {
// Struct_140e03bd0_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e03bd0_d {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char _pad_2[0x6];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
};
static_assert(sizeof(Struct_140e03bd0_d) == 0x38, "Struct_140e03bd0_d layout");
}

namespace {
// Struct_140e03bd0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e03bd0_s {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char _pad_2[0x6];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
};
static_assert(sizeof(Struct_140e03bd0_s) == 0x38, "Struct_140e03bd0_s layout");
}
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" void* sub_140e03bd0(GFxFillStyle* destFill /* src: GUESS (medium) */, GFxFillStyle* srcFill /* src: GUESS (medium) */) {
    GFxFillStyle* d = destFill;
    GFxFillStyle* s = srcFill;
    if (((*(unsigned char*)s) & 0x10) != 0) {
        void* v = (s->RawColor);
        if (v)
            RefCountImpl_AddRef(v);
    }
    if (((*(unsigned char*)d) & 0x10) != 0) {
        void* v = (d->RawColor);
        if (v)
            RefCountImpl_Release(v);
    }
    (*(unsigned char*)d) = (*(unsigned char*)s);
    d->FillFlags = s->FillFlags;
    d->RawColor = s->RawColor;
    if ((unsigned int)s->pImage == 0) {
        void* v = s->unk18;
        if (v)
            GFxResource_AddRef_077d0(v);
    }
    if ((unsigned int)d->pImage == 0) {
        void* v = d->unk18;
        if (v)
            GFxResource_Release_07fb0((void**)v);
    }
    d->pImage = (unsigned int)s->pImage;
    d->unk18 = s->unk18;
    d->ImageMatrix_M_ = s->ImageMatrix_M_;
    d->unk24 = s->unk24;
    d->unk28 = s->unk28;
    d->unk2C = s->unk2C;
    d->unk30 = s->unk30;
    d->unk34 = s->unk34;
    return destFill;
}
