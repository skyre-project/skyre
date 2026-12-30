// name: MeasureTextExtents  // src: GUESS (confidence: medium) (builds a text config, creates a widget and applies style, then writes width/height scaled /20, +4 in)
#include "types/Struct_141181d70.h"
#include <intrin.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct GFxTextDocView;
struct GMemoryHeap;
struct GString;

namespace {
// Struct_141182710_cfgSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141182710_cfgSrc {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned char fontName[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char unk22;                // 22
    unsigned char _pad_23[0x1];
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C
    int unk30;                          // 30
};
static_assert(sizeof(Struct_141182710_cfgSrc) == 0x34, "Struct_141182710_cfgSrc layout");
}

// Opaque_141182710_cacheRec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141182710_cacheRec;

// sub_141182710: builds a config/cache record from owner state, computes a 2-float result into a2, and releases its refcounted temporaries.
extern "C" void GFxDrawTextManager_CheckFontStatesChange(void* self);  // 141180f60
extern "C" unsigned long long* GFxValue_ctor_fcc30(void* self, GMemoryHeap* src);  // 140cfcc30
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" void* GFxDrawTextManager_CreateTempDoc(void* self, void* cfg, void* p3, void* p4, float x, float y);  // 141181360
extern "C" void ApplyTextStyle(void* owner, GFxTextDocView* field, void* style, void* base, void* extra);  // 141184870
extern "C" void GFxTextDocView_SetText_4ffd0(GFxTextDocView*, void*, void*);  // 140e4ffd0
extern "C" float GFxTextDocView_GetTextHeight(void* self);  // 140e4de60
extern "C" float GFxTextDocView_GetTextWidth(GFxTextDocView* self);  // 140e4dea0
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" void GFxFontHandle_Release(void* self);  // 140d4fb80
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Loc {
    int v13;
    unsigned char p0[4];
    unsigned long long v14, v15;
    int v16;
    unsigned char p1[4];
    int v17[5];
    unsigned char p2[4];
    unsigned long long v18;
    unsigned char v19;
    unsigned char v20[2];
    unsigned char p3[1];  // v21 at +0x44 (retail rbp-0x2d); [2] pushed v21..v33 4 bytes late -> TextFormat v25 misaligned
    int v21, v22, v23, v24;
    unsigned char p4[12];
    int v25;
    unsigned char p5[4];
    unsigned long long v26;
    unsigned char p6[8];
    unsigned long long v27;
    unsigned char p7[8];
    unsigned long long v28, v29;
    unsigned int v30;
    int v31;
    unsigned char v32;
    unsigned short v33;
};
// retail frame offsets relative to v13 (rbp-0x71)
static_assert(offsetof(Loc, v21) == 0x44, "Loc.v21");
static_assert(offsetof(Loc, v25) == 0x60, "Loc.v25 (TextFormat)");
static_assert(offsetof(Loc, v27) == 0x78, "Loc.v27");
static_assert(offsetof(Loc, v33) == 0xa2, "Loc.v33");
}

extern "C" float* sub_141182710(Struct_141181d70* self /* src: GUESS (high) */,
                                float* outXY /* src: GUESS (medium) */,
                                u64* refPtr /* src: GUESS (low) */,
                                float scale /* src: GUESS (medium) */,
                                char* cfg /* src: GUESS (medium) */) {
    Loc L;
    unsigned long long ownerHandle;  // src: GUESS (low)
    Struct_141182710_cfgSrc* cfgSrc;  // src: GUESS (medium)
    Opaque_141182710_cacheRec* cacheRec;  // src: GUESS (medium)
    float heightRaw;  // src: GUESS (low)

    GFxDrawTextManager_CheckFontStatesChange(self);
    ownerHandle = (unsigned long long)((self->unk20));
    L.v25 = 1;
    GFxValue_ctor_fcc30(&L.v26, (GMemoryHeap*)ownerHandle);
    GFxValue_ctor_fcc30(&L.v27, (GMemoryHeap*)ownerHandle);
    cfgSrc = (Struct_141182710_cfgSrc*)cfg;
    L.v28 = 0;
    L.v29 = 0;
    L.v30 = 0xFF000000u;
    L.v31 = 0;
    L.v32 = 0;
    L.v33 = 0;
    L.v13 = 1;
    L.v14 = 0;
    L.v15 = 0;
    L.v16 = 0;
    if (!cfg)
        cfgSrc = (Struct_141182710_cfgSrc*)(((char*)self->unk18) + 0x330);
    L.v17[0] = cfgSrc->unk00;
    L.v17[1] = cfgSrc->unk04;
    L.v17[2] = cfgSrc->unk08;
    L.v17[3] = cfgSrc->unk0C;
    L.v17[4] = cfgSrc->unk10;
    GString_ctor_fc640((GString*)&L.v18, &cfgSrc->fontName);
    L.v19 = cfgSrc->unk20;
    L.v20[0] = cfgSrc->unk21;
    L.v20[1] = cfgSrc->unk22;
    L.v21 = cfgSrc->unk24;
    L.v22 = cfgSrc->unk28;
    L.v23 = cfgSrc->unk2C;
    L.v24 = cfgSrc->unk30;
    cacheRec = (Opaque_141182710_cacheRec*)GFxDrawTextManager_CreateTempDoc(self, L.v17, &L.v25, &L.v13, scale * 20.0f, 0.0f);
    *(unsigned short*)L.v20 = 0;
    ApplyTextStyle(self, (GFxTextDocView*)cacheRec, L.v17, &L.v25, &L.v13);
    {
        typedef void (*F3)(char*, unsigned long long, unsigned long long);
        ((F3)(void*)GFxTextDocView_SetText_4ffd0)((char*)cacheRec, (*refPtr & 0xFFFFFFFFFFFFFFFCull) + 0xC, 0xFFFFFFFFFFFFFFFFull);
    }
    heightRaw = GFxTextDocView_GetTextHeight(cacheRec);
    *outXY = (GFxTextDocView_GetTextWidth((GFxTextDocView*)cacheRec) / 20.0f) + 4.0f;  // src: GUESS (low)
    outXY[1] = (heightRaw / 20.0f) + 4.0f;
    if (cacheRec)
        GRefCountNTSImpl_Release(cacheRec);
    if (_InterlockedExchangeAdd((volatile long*)((L.v18 & 0xFFFFFFFFFFFFFFFCull) + 8), -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(L.v18 & 0xFFFFFFFFFFFFFFFCull));
    GFxTextParagraphFormat_FreeTabStops(&L.v13);
    if (L.v29)
        GFxFontHandle_Release((int*)L.v29);
    if (L.v28)
        GRefCountNTSImpl_Release((void*)L.v28);
    if (_InterlockedExchangeAdd((volatile long*)((L.v27 & 0xFFFFFFFFFFFFFFFCull) + 8), -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(L.v27 & 0xFFFFFFFFFFFFFFFCull));
    if (_InterlockedExchangeAdd((volatile long*)((L.v26 & 0xFFFFFFFFFFFFFFFCull) + 8), -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(L.v26 & 0xFFFFFFFFFFFFFFFCull));
    return outXY;  // src: GUESS (low)
}
