// name: BSFontManager::CreateStartMenuTextObject  // src: GUESS (confidence: low) (builds a "$StartMenuFont" name, creates a text object via vtable calls, writes result to output)
#include "types/DebugText.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct DebugText;
struct GString;

namespace {
// Struct_1415d2c20_styleData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415d2c20_styleData {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    float fontSize;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char fontName[0x8];           // 18  src: GUESS (medium)
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char unk22;                // 22
    unsigned char _pad_23[0x1];
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1415d2c20_styleData) == 0x38, "Struct_1415d2c20_styleData layout");
}
// sub_1415d2c20: builds a "$StartMenuFont" text record, runs vtable setup on it, writes result to a1 and releases the ref.
struct TC;
extern "C" int DAT_14369acb0;
extern "C" void* DAT_14369ade0;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char str_141b584c8[];
extern "C" float DAT_141b5bee8;
extern "C" void GFxDrawTextManager_SetDisplayState();  // 1415d3370
extern "C" char* sub_141181d10(void* a);
extern "C" DebugText* CreateTextField_815b0(void* self, void* a, void* b, void* c);  // 1411815b0
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" void BSFixedString_Set(void* self, const char* str);  // 140cfd440
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

namespace {
struct Rec {
    unsigned w0, w1, w2, w3;
    float f4;
};
struct Obj {
    unsigned long long p;
    unsigned char b0, b1, b2;
    unsigned int i0, i1, i2, i3;
    __forceinline Obj(char* s) { GString_ctor_fc640((GString*)this, s); }
    __forceinline ~Obj() {
        if (_InterlockedExchangeAdd((volatile long*)((p & ~3ULL) + 8), -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(p & ~3ULL));
    }
};
}

extern "C" float* sub_1415d2c20(float* result /* src: GUESS (medium) */, float* bounds /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    if (g_MenuManager_UpdateViewportLayout_int_5 != 2)
        GFxDrawTextManager_SetDisplayState();
    Struct_1415d2c20_styleData* styleData = (Struct_1415d2c20_styleData*)sub_141181d10(g_pGFxDrawTextManager);  // src: GUESS (medium)
    Rec rec;  // src: GUESS (medium)
    rec.w0 = styleData->unk00;
    rec.w1 = styleData->unk04;
    rec.w2 = styleData->unk08;
    rec.w3 = styleData->unk0C;
    rec.f4 = styleData->fontSize;
    Obj fontName((char*)&styleData->fontName);  // src: GUESS (low)
    fontName.b0 = styleData->unk20;
    fontName.b1 = styleData->unk21;
    fontName.b2 = styleData->unk22;
    fontName.i0 = styleData->unk24;
    fontName.i1 = styleData->unk28;
    fontName.i2 = styleData->unk2C;
    fontName.i3 = styleData->unk30;
    BSFixedString_Set(&fontName, "$StartMenuFont");
    rec.f4 = kFloat_80;
    DebugText* obj = CreateTextField_815b0(g_pGFxDrawTextManager, (void*)ctx, bounds, &rec);  // src: GUESS (low)
    (*(void (**)(void*, void*))(*(char**)obj + 0x80))(obj, 0);
    (*(void (**)(void*, void*))(*(char**)obj + 0x70))(obj, 0);
    *(unsigned short*)((char*)&scale + 1) = 0xffff;
    *((char*)&scale) = 0xff;
    *((char*)&scale + 3) = 0x99;
    (*(void (**)(void*, float*, unsigned long long, unsigned long long))(*(char**)obj + 0x48))(obj, &scale, 0, -1);
    (*(void (**)(void*, float*))(*(char**)obj + 0x90))(obj, bounds);
    (*(void (**)(void*, void*))(*(char**)obj + 0xf0))(obj, 0);
    (*(void (**)(void*))(*(char**)obj + 0x110))(obj);
    MeasureTextExtent(g_pGFxDrawTextManager, result, (void*)ctx, bounds[2] - bounds[0], &rec);
    GRefCountNTSImpl_Release(obj);
    return result;
}
