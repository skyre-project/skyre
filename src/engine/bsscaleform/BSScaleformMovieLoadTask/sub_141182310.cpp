// name: MeasureText  // src: GUESS (confidence: medium) (creates a temp text widget, dispatches text layout, reads back measured X/Y into outXY, then release)
// Reconstruct sub_141182310 (GFx text measurement helper)
#include "types/GMemoryHeap.h"
#include "types/Struct_141181d70.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_140e4b740.h"
#include "global_names.h"  // global names
struct GFxTextDocView;
struct GFxTextFormat;
struct GFxTextParagraphFormat;
struct GFxTextStyleManager;
struct GMemoryHeap;
struct GString;

namespace {
// Struct_141182310_cfgSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141182310_cfgSrc {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    float unk10;                        // 10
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
static_assert(sizeof(Struct_141182310_cfgSrc) == 0x34, "Struct_141182310_cfgSrc layout");
}

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" unsigned long long crt_wcslen(const void* str);  // 140cfc570
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" unsigned long long* GFxValue_ctor_fcc30(void* self, GMemoryHeap* heap);  // 140cfcc30
extern "C" void GFxFontHandle_Release(void* self);  // 140d4fb80
extern "C" long long GArray_GFxStyledText_HTMLImageTagInfo_dtor(void* recordArray);  // 140d8de50
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" float GFxTextDocView_GetTextHeight(void* self);  // 140e4de60
extern "C" float GFxTextDocView_GetTextWidth(GFxTextDocView* self);  // 140e4dea0
extern "C" long long GFxTextDocView_ParseHtml_4f730(void* self, void* name, unsigned long long nameLength, char a4, void* a5, GFxTextStyleManager* a6, GFxTextFormat* a7, GFxTextParagraphFormat* a8);  // 140e4f730
extern "C" void GFxDrawTextManager_CheckFontStatesChange(void* self);  // 141180f60
extern "C" void* GFxDrawTextManager_CreateTempDoc(void* self, void* cfg, void* p3, void* p4, float x, float y);  // 141181360
extern "C" void GFxDrawText_ProcessImageTags(void* field, void* owner, void* arr);  // 141182f20
extern "C" void ApplyTextStyle(void* owner, GFxTextDocView* field, void* style, void* base, void* extra);  // 141184870

extern "C" float DAT_141b5be68;
extern "C" float DAT_141b5be8c;
extern "C" void* DAT_143275ae0;

namespace {

struct Str16 {
    unsigned long long ptr;
    unsigned long long pad;
};

struct ExtraObj {
    int f0;
    int pad4;
    long long f8;
    long long f10;
    int f18;
    int pad1c;
};

struct CfgObj {
    int f0;
    int f4;
    int f8;
    int fC;
    float f10;
    int pad14;
    unsigned long long str_ptr;
    unsigned char b20;
    unsigned char b21;
    unsigned char b22;
    unsigned char pad23;
    int f24;
    int f28;
    int f2c;
    int f30;
    int pad34;
};

struct ArrObj {
    long long f0;
    unsigned long long f8;
    long long f10;
    long long f18;
};

struct BaseObj {
    int f0;
    int pad4;
    Str16 s1;
    Str16 s2;
    void* f28;
    int* f30;
    unsigned int f38;
    int f3c;
    char f40;
    char pad41;
    short f42;
    int pad44;
};

__forceinline void ReleaseStrNode(unsigned long long p) {
    char* node = (char*)(p & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(node + 8), -1) == 1) {
        void* alloc = GMemory_pGlobalHeap;
        ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, node);
    }
}

}  // namespace

extern "C" float* sub_141182310(Struct_141181d70* self /* src: GUESS (high) */,
                                float* outXY /* src: GUESS (medium) */,
                                unsigned short* text /* src: GUESS (high) */,
                                float scale /* src: GUESS (medium) */,
                                Struct_141182310_cfgSrc* cfgSrc /* src: GUESS (medium) */) {
    GFxDrawTextManager_CheckFontStatesChange(self);
    void* heap /* src: GUESS (medium) */ = (self->unk20);

    BaseObj base;
    base.f0 = 1;
    GFxValue_ctor_fcc30(&base.s1, (GMemoryHeap*)heap);
    GFxValue_ctor_fcc30(&base.s2, (GMemoryHeap*)heap);

    base.f28 = 0;
    base.f30 = 0;
    base.f38 = 0xFF000000u;
    base.f3c = 0;
    base.f40 = 0;
    base.f42 = 0;

    ExtraObj extra;
    extra.f0 = 1;
    extra.f8 = 0;
    extra.f10 = 0;
    extra.f18 = 0;

    if (!cfgSrc) {
        cfgSrc = (Struct_141182310_cfgSrc*)(((char*)self->unk18) + 0x330);
    }

    CfgObj cfg;
    cfg.f0 = cfgSrc->unk00;
    cfg.f4 = cfgSrc->unk04;
    cfg.f8 = cfgSrc->unk08;
    cfg.fC = cfgSrc->unk0C;
    cfg.f10 = cfgSrc->unk10;
    GString_ctor_fc640((GString*)&cfg.str_ptr, &cfgSrc->fontName);
    cfg.b20 = cfgSrc->unk20;
    cfg.b21 = cfgSrc->unk21;
    cfg.b22 = cfgSrc->unk22;
    cfg.f24 = cfgSrc->unk24;
    cfg.f28 = cfgSrc->unk28;
    cfg.f2c = cfgSrc->unk2C;
    cfg.f30 = cfgSrc->unk30;

    char* textObj /* src: GUESS (low) */ = (char*)GFxDrawTextManager_CreateTempDoc(self, &cfg, &base, &extra, scale * kFloat_20, 0.0f);
    *(short*)&cfg.b21 = 0;
    ApplyTextStyle(self, (GFxTextDocView*)textObj, &cfg, &base, &extra);

    ArrObj arr;
    arr.f18 = (long long)((self->unk20));
    arr.f0 = 0;
    arr.f8 = 0;
    arr.f10 = 0;

    unsigned long long strKey /* src: GUESS (low) */ = crt_wcslen(text);
    GFxTextDocView_ParseHtml_4f730(textObj, text, strKey, 0, &arr.f0, 0, 0, 0);
    if (arr.f8 > 0) {
        GFxDrawText_ProcessImageTags(textObj, self, &arr);
    }

    float measuredY /* src: GUESS (medium) */ = GFxTextDocView_GetTextHeight(textObj);
    float measuredX /* src: GUESS (medium) */ = GFxTextDocView_GetTextWidth((GFxTextDocView*)textObj);
    outXY[0] = (measuredX / kFloat_20) + kFloat_4;
    outXY[1] = (measuredY / kFloat_20) + kFloat_4;

    GArray_GFxStyledText_HTMLImageTagInfo_dtor(&arr.f0);
    if (textObj) {
        GRefCountNTSImpl_Release(textObj);
    }

    ReleaseStrNode(cfg.str_ptr);
    GFxTextParagraphFormat_FreeTabStops(&extra);
    if (base.f30) {
        GFxFontHandle_Release(base.f30);
    }
    if (base.f28) {
        GRefCountNTSImpl_Release(base.f28);
    }
    ReleaseStrNode(base.s2.ptr);
    ReleaseStrNode(base.s1.ptr);

    return outXY;  // src: GUESS (low)
}
