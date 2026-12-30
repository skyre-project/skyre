// name: MeasureText  // src: GUESS (confidence: medium) (creates temp text field via CreateWidget, sets text, reads height/width into out[0..1])
// sub_141182040: measures formatted text dimensions into out[0..1] using a temporary text field.
#include "types/GMemoryHeap.h"
#include "types/Struct_141181d70.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct GFxTextDocView;
struct GFxTextFormat;
struct GFxTextParagraphFormat;
struct GFxTextStyleManager;
struct GMemoryHeap;
struct GString;

namespace {
// Struct_141182040_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141182040_src {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
    unsigned char fontName[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char unk22;                // 22
    unsigned char _pad_23[0x1];
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
};
static_assert(sizeof(Struct_141182040_src) == 0x34, "Struct_141182040_src layout");
}

// Opaque_141182040_field: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141182040_field;

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" unsigned long long* GFxValue_ctor_fcc30(void* self, GMemoryHeap* heap);  // 140cfcc30
extern "C" long long Utf8Length(const void* s, long long maxBytes);  // 140d05b60
extern "C" void GFxFontHandle_Release(void* self);  // 140d4fb80
extern "C" long long GArray_GFxStyledText_HTMLImageTagInfo_dtor(void* recordArray);  // 140d8de50
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" float GFxTextDocView_GetTextHeight(void* self);  // 140e4de60
extern "C" float GFxTextDocView_GetTextWidth(GFxTextDocView* self);  // 140e4dea0
extern "C" long long GFxTextDocView_ParseHtml_4f680(GFxTextDocView* self, void* str, long long length, unsigned char a4, void* a5, GFxTextStyleManager* a6, GFxTextFormat* a7, GFxTextParagraphFormat* a8);  // 140e4f680
extern "C" void GFxDrawTextManager_CheckFontStatesChange(void* self);  // 141180f60
extern "C" void* GFxDrawTextManager_CreateTempDoc(void* self, void* cfg, void* p3, void* p4, float x, float y);  // 141181360
extern "C" void GFxDrawText_ProcessImageTags(void* field, void* owner, void* arr);  // 141182f20
extern "C" void ApplyTextStyle(void* owner, GFxTextDocView* field, void* style, void* base, void* extra);  // 141184870

extern "C" float DAT_141b5be68;
extern "C" float DAT_141b5be8c;
extern "C" void* DAT_143275ae0;

namespace {

struct Extra {
    uint32_t f0;
    uint32_t pad4;
    uint64_t f8;
    uint64_t f10;
    uint32_t f18;
    uint32_t pad1c;
};

struct Cfg {
    uint32_t f0;
    uint32_t f4;
    uint32_t f8;
    uint32_t fc;
    float f10;
    uint32_t pad14;
    unsigned long long str;
    uint8_t f20;
    uint8_t f21;
    uint8_t f22;
    uint8_t pad23;
    uint32_t f24;
    uint32_t f28;
    uint32_t f2c;
    uint32_t f30;
};

struct Arr {
    long long data;
    unsigned long long size;
    long long cap;
    void* heap;
};

struct Base {
    uint32_t f0;
    uint32_t pad4;
    unsigned long long s1[2];
    unsigned long long s2[2];
    void* f28;
    int* f30;
    uint32_t f38;
    uint32_t f3c;
    uint8_t f40;
    uint8_t pad41;
    uint16_t f42;
};

__forceinline void ReleaseStr(unsigned long long s) {
    char* p = (char*)(s & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
        void* alloc = GMemory_pGlobalHeap;
        ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, p);
    }
}

}  // namespace

extern "C" float* sub_141182040(Struct_141181d70* self /* src: GUESS (high) */,
                                float* out /* src: GUESS (high) */,
                                char* text /* src: GUESS (medium) */,
                                float scale /* src: GUESS (medium) */,
                                Struct_141182040_src* src /* src: GUESS (low) */) {
    GFxDrawTextManager_CheckFontStatesChange(self);
    void* heap = (self->unk20);

    Base base;
    base.f0 = 1;
    GFxValue_ctor_fcc30(&base.s1, (GMemoryHeap*)heap);
    GFxValue_ctor_fcc30(&base.s2, (GMemoryHeap*)heap);
    base.f28 = nullptr;
    base.f30 = nullptr;
    base.f38 = 0xFF000000u;
    base.f3c = 0;
    base.f40 = 0;
    base.f42 = 0;

    Extra extra;
    extra.f0 = 1;
    extra.f8 = 0;
    extra.f10 = 0;
    extra.f18 = 0;

    // Fall back to the object's default style block when none is supplied.
    if (!src)
        src = (Struct_141182040_src*)(((char*)self->unk18) + 0x330);

    Cfg cfg;
    cfg.f0 = src->unk00;
    cfg.f4 = src->unk04;
    cfg.f8 = src->unk08;
    cfg.fc = src->unk0C;
    cfg.f10 = src->unk10;
    GString_ctor_fc640((GString*)&cfg.str, &src->fontName);
    cfg.f20 = src->unk20;
    cfg.f21 = src->unk21;
    cfg.f22 = src->unk22;
    cfg.f24 = src->unk24;
    cfg.f28 = src->unk28;
    cfg.f2c = src->unk2C;
    cfg.f30 = src->unk30;

    Opaque_141182040_field* field = (Opaque_141182040_field*)GFxDrawTextManager_CreateTempDoc(self, &cfg, &base, &extra, scale * kFloat_20, 0.0f);
    *(uint16_t*)&cfg.f21 = 0;
    ApplyTextStyle(self, (GFxTextDocView*)field, &cfg, &base, &extra);

    Arr arr;
    arr.data = 0;
    arr.size = 0;
    arr.cap = 0;
    arr.heap = (self->unk20);

    long long len = Utf8Length(text, -1);
    GFxTextDocView_ParseHtml_4f680((GFxTextDocView*)field, text, len, 0, &arr, nullptr, nullptr, nullptr);
    if (arr.size > 0)
        GFxDrawText_ProcessImageTags(field, self, &arr);

    float h = GFxTextDocView_GetTextHeight(field);
    float w = GFxTextDocView_GetTextWidth((GFxTextDocView*)field);
    out[0] = (w / kFloat_20) + kFloat_4;
    out[1] = (h / kFloat_20) + kFloat_4;

    GArray_GFxStyledText_HTMLImageTagInfo_dtor(&arr.data);
    if (field)
        GRefCountNTSImpl_Release(field);
    ReleaseStr(cfg.str);
    GFxTextParagraphFormat_FreeTabStops(&extra);
    if (base.f30)
        GFxFontHandle_Release(base.f30);
    if (base.f28)
        GRefCountNTSImpl_Release(base.f28);
    ReleaseStr(base.s2[0]);
    ReleaseStr(base.s1[0]);
    return out;  // src: GUESS (low)
}
