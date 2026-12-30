// name: GFxShapeWithStyles::SetToImage  // src: SCALEFORM_SDK (called from a matched function 0.749, 6 matched callees agree; declared void GFxShapeWithStyles::SetToImage(GFxImageResource *,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e2b960: computes grid extents from a2's vtable query, rebuilds a1's sub-object lists, and forwards the result to the global vtable call +0x60.
// fix (sffix): the a1 vtable +0x10 call takes a 2nd argument, the bounds rect at a1+8 (retail keeps `lea rdx,[rsi+8]`
// live into the call); ours called it with only `this`, leaving garbage in rdx.
#include "types/GImageInfoBase.h"
#include "types/GFxImageResource.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/GFxFillStyle.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e2b960_unk88_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e2b960_unk88_el {
    unsigned char fillStyle[0x38];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e2b960_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2b960_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e2b960_unk00) == 0x18, "Struct_140e2b960_unk00 layout");
}

namespace {
// Struct_140e2b960_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2b960_ctx {
    int leftFill;                          // 00  src: GUESS (low)
    unsigned char rightFill[0x8];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk14[0xC];           // 14  src: SHAPE (embedded object: address only)
    long long edges;                    // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    long long edgeCapacity;                    // 30  src: GUESS (low)
    long long edgeCount;                    // 38  src: GUESS (medium)
    int lineCount;                          // 40  src: GUESS (medium)
    short coordBits;                        // 44  src: GUESS (medium)
    unsigned char _pad_46[0x2];
};
static_assert(sizeof(Struct_140e2b960_ctx) == 0x48, "Struct_140e2b960_ctx layout");
}

namespace {
// Struct_140e2b960_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxShapeWithStyles at the same offsets
struct Struct_140e2b960_a1 {
    Struct_140e2b960_unk00* vtbl;      // 00  src: GUESS (medium)
    long long boundsOrigin;                    // 08  src: GUESS (medium)
    float boundsRight;                        // 10  src: GUESS (medium)
    float boundsBottom;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0x20];
    unsigned char Flags;  // 38
    unsigned char _pad_39[0x1F];
    unsigned char Paths[0x18];          // 58  src: SHAPE (embedded object: address only)
    long long pathAllocator;                    // 70  src: GUESS (medium)
    unsigned char _pad_78[0xA];
    short unk82;  // 82
    unsigned char _pad_84[0x4];
    void* fillStyles;                        // 88  src: GUESS (medium)
    unsigned long long fillStyleCount;           // 90  src: GUESS (medium)
    unsigned char _pad_98[0x20];
    int MaxStrokeExtent;  // B8
    unsigned char _pad_BC[0x4];
};
static_assert(sizeof(Struct_140e2b960_a1) == 0xC0, "Struct_140e2b960_a1 layout");
}

extern "C" GFxFillStyle* GFxFillStyle_ctor_037f0(char* self);  // 140e037f0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GArrayDataBase_GFxFillStyle_ResizeNoConstruct(char* self, long long pheapAddr, unsigned long long n);  // 140e2b520
extern "C" void GFxPathPacker_AddLineTo(void* p, int a, int b, int c);  // 140e260f0
extern "C" void GFxPathPacker_SetMoveTo(void* p, int a, int b, int c);  // 140e2b620
extern "C" void GFxFillStyle_SetImageFill(char* self, char fillType, void* pimage, char* mtx);  // 140e062a0
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void GFxPathPacker_Pack(void* p, void* a, void* b);  // 140e29220
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e2b960(Struct_140e2b960_a1* self, GFxImageResource* pimage, char bilinear) {
    int ext[6];
    int imageHeight, imageWidth, twipsWidth;
    unsigned long long unk90;
    float unk14, unk10;
    long long matrixStart, fillStyles;
    alignas(16) char mtx[24];  // retail v29 at rsp+0xA0 (16-aligned)
    GFxImageResource* imageResource;

    imageResource = pimage;
    {
        GImageInfoBase* obj = (GImageInfoBase*)pimage->pImageInfo;
        ((void (*)(GImageInfoBase*, int*))obj->vtbl->GetRect)(obj, ext);
    }
    // retail: r13 = [rsp+0x3c] - [rsp+0x34] = rect.bottom - rect.top (ext[3], not ext[5] which is uninitialised)
    imageHeight = ext[3] - ext[1];
    imageWidth = ext[2] - ext[0];
    unk90 = self->fillStyleCount;
    twipsWidth = 0x14 * imageWidth;
    unk14 = 0x14 * imageHeight;
    unk10 = twipsWidth;
    GArrayDataBase_GFxFillStyle_ResizeNoConstruct((char*)&self->fillStyles, (long long)&self->fillStyles, 1);
    if (unk90 < 1) {
        char* cursor = (char*)&((Struct_140e2b960_unk88_el*)self->fillStyles)[unk90];
        unsigned long long remaining = 1 - unk90;
        while (remaining) {
            GFxFillStyle_ctor_037f0(cursor);
            cursor += 0x38;
            --remaining;
        }
        twipsWidth = 0x14 * imageWidth;
    }
    GFxMatrix2D_SetIdentity(mtx);
    GFxFillStyle_SetImageFill((char*)self->fillStyles, 2 * (bilinear ^ 1) + 0x41, imageResource, mtx);
    self->Flags |= 1u;
    self->boundsRight = unk10;
    self->boundsBottom = unk14;
    self->boundsOrigin = 0;
    (*(void (**)(void*, void*))(self->vtbl)->unk10)(self, &self->boundsOrigin);  // retail: rdx = a1+8 (lea rdx,[rsi+8])
    self->Flags |= 0x10u;
    unsigned char unk38 = self->Flags;
    self->MaxStrokeExtent = 0;
    if (!self->pathAllocator) {
        self->unk82 = 0x20;
        unk38 = self->Flags;
    }
    __declspec(align(16)) char ctx[0x50];
    self->Flags = unk38 | 4;
    ((Struct_140e2b960_ctx*)ctx)->edgeCapacity = 0;
    *(__m128i*)&((Struct_140e2b960_ctx*)ctx)->edges = _mm_setzero_si128();
    *(long long*)((Struct_140e2b960_ctx*)ctx)->unk14 = 0;
    *(long long*)((Struct_140e2b960_ctx*)ctx)->unk0C = 0;
    ((Struct_140e2b960_ctx*)ctx)->edgeCount = 0;
    ((Struct_140e2b960_ctx*)ctx)->lineCount = 0;
    ((Struct_140e2b960_ctx*)ctx)->coordBits = 0;
    ((Struct_140e2b960_ctx*)ctx)->leftFill = 0;
    *(long long*)((Struct_140e2b960_ctx*)ctx)->rightFill = 1;
    GFxPathPacker_SetMoveTo(ctx, 0, 0, 0);
    GFxPathPacker_AddLineTo(ctx, twipsWidth, 0, 0);
    GFxPathPacker_AddLineTo(ctx, 0, 0x14 * imageHeight, 0);
    GFxPathPacker_AddLineTo(ctx, 0xFFFFFFECu * imageWidth, 0, 0);
    GFxPathPacker_AddLineTo(ctx, 0, 0xFFFFFFECu * imageHeight, 0);
    GFxPathPacker_Pack(ctx, &self->pathAllocator, &self->Paths);
    return ((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, ((Struct_140e2b960_ctx*)ctx)->edges);
}
