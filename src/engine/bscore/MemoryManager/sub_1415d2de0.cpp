// name: DrawMenuText  // src: GUESS (confidence: medium) (makes a StartMenuFont text field in the given rectangle, displays it and returns the text extent)
// sub_1415d2de0: builds the "$StartMenuFont" text record from a source record, applies vtable setup, returns out.
#include "types/DebugText.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct DebugText;
struct GString;

namespace {
// Struct_1415d2de0_srcRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415d2de0_srcRec {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    float fontSize;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long fontName;           // 18  src: GUESS (medium)
    char unk20;                         // 20
    char unk21;                         // 21
    char unk22;                         // 22
    unsigned char _pad_23[0x1];
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1415d2de0_srcRec) == 0x38, "Struct_1415d2de0_srcRec layout");
}

struct TC;

extern "C" void GFxDrawTextManager_SetDisplayState();  // 1415d3370
extern "C" char* sub_141181d10(void* a);
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" void BSFixedString_Set(void* self, const char* str);  // 140cfd440
extern "C" DebugText* CreateTextField_815b0(void* self, void* a, void* b, void* c);  // 1411815b0
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270

extern "C" int DAT_14369acb0;
extern "C" char* DAT_14369ade0;
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Rec {
    unsigned long long h;
    char c0, c1, c2, pad;
    int i0, i1, i2, i3;
    __forceinline ~Rec() {
        if (_InterlockedExchangeAdd((volatile long*)((h & ~3ULL) + 8), -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(h & ~3ULL));
    }
};
struct Vec {
    int v[4];
    float f;
};
}

extern "C" float* sub_1415d2de0(float* out /* src: GUESS (medium) */,
                                float* bounds /* src: GUESS (medium) */,
                                __int64 ctx /* src: GUESS (low) */,
                                __int64 obj /* src: GUESS (low) */,
                                int scale /* src: GUESS (low) */,
                                unsigned int flags /* src: GUESS (low) */) {
    if (g_MenuManager_UpdateViewportLayout_int_5 != 2)
        GFxDrawTextManager_SetDisplayState();
    Struct_1415d2de0_srcRec* srcRec = (Struct_1415d2de0_srcRec*)sub_141181d10(g_pGFxDrawTextManager);  // source text record (src: GUESS (low))
    Vec vec;  // src: GUESS (low) (packed float/int vector for the text layout call)
    vec.v[0] = srcRec->unk00;
    vec.v[1] = srcRec->unk04;
    vec.v[2] = srcRec->unk08;
    vec.v[3] = srcRec->unk0C;
    vec.f = srcRec->fontSize;
    {
        Rec rec;  // src: GUESS (low) (fixed-string record, released by destructor)
        GString_ctor_fc640((GString*)&rec, &srcRec->fontName);  // src: GUESS (low)
        rec.c0 = srcRec->unk20;
        rec.c1 = srcRec->unk21;
        rec.c2 = srcRec->unk22;
        rec.i0 = srcRec->unk24;
        rec.i1 = srcRec->unk28;
        rec.i2 = srcRec->unk2C;
        rec.i3 = srcRec->unk30;
        BSFixedString_Set(&rec, "$StartMenuFont");
        vec.f = scale;
        DebugText* obj2 = CreateTextField_815b0(g_pGFxDrawTextManager, (void*)ctx, bounds, &vec);  // src: GUESS (low)
        obj = (__int64)obj2;
        (*(void (**)(void*, int))(*(char**)obj2 + 0x80))(obj2, 0);
        (*(void (**)(void*, int))(*(char**)obj2 + 0x70))(obj2, 0);
        scale = -1;  // reused as an int out-parameter
        (*(void (**)(void*, int*, int, __int64))(*(char**)obj2 + 0x48))(obj2, &scale, 0, -1);
        (*(void (**)(void*, float*))(*(char**)obj2 + 0x90))(obj2, bounds);
        (*(void (**)(void*, unsigned int))(*(char**)obj2 + 0xf0))(obj2, flags);
        (*(void (**)(void*))(*(char**)obj2 + 0x110))(obj2);
        MeasureTextExtent(g_pGFxDrawTextManager, out, (void*)ctx, bounds[2] - bounds[0], &vec);
        GRefCountNTSImpl_Release(obj2);  // src: GUESS (low)
    }
    return out;
}
