// name: MeasureFormattedText  // src: GUESS (confidence: medium) (creates temp text widget, applies style, sets text, reads back width and height into dims)
// sub_141181d70: computes formatted text dimensions via temporary text field and style configuration
#include "types/GMemoryHeap.h"
#include "types/Struct_140cfea00.h"
#include "types/GFxDrawTextManager.h"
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
// Struct_141181d70_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141181d70_src {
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
static_assert(sizeof(Struct_141181d70_src) == 0x34, "Struct_141181d70_src layout");
}

// Opaque_141181d70_field: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141181d70_field;

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" unsigned long long* GFxValue_ctor_fcc30(void* self, GMemoryHeap* src);  // 140cfcc30
extern "C" unsigned long long GString_GetLength(void* p);  // 140cfeb40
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

struct ExtraData {
    int f00;
    unsigned long long f08;
    unsigned long long f10;
    int f18;
};

struct StyleConfig {
    int f00;
    int f04;
    int f08;
    int f0c;
    float f10;
    unsigned long long f18;
    unsigned char f20;
    unsigned char f21;
    unsigned char f22;
    int f24;
    int f28;
    int f2c;
    int f30;
};

struct ArrayData {
    long long f00;
    unsigned long long f08;
    long long f10;
    unsigned long long f18;
};

struct BaseConfig {
    int f00;
    unsigned long long f08;
    unsigned long long f10;
    unsigned long long f18;
    unsigned long long f20;
    void* f28;
    int* f30;
    unsigned int f38;
    int f3c;
    unsigned char f40;
    unsigned short f42;
};

__forceinline void ReleaseString(unsigned long long str) {
    char* node = (char*)(str & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(node + 8), -1) == 1) {
        void* alloc = GMemory_pGlobalHeap;
        ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, node);
    }
}

}  // namespace

extern "C" float* sub_141181d70(
    GFxDrawTextManager* self /* src: GUESS (high) */,
    float* dims /* src: GUESS (medium) */,
    Struct_140cfea00* text /* src: GUESS (medium) */,
    float scale /* src: GUESS (medium) */,
    Struct_141181d70_src* src /* src: GUESS (medium) */) {
    GFxDrawTextManager_CheckFontStatesChange(self);

    unsigned long long packedKey = (unsigned long long)((self->pHeap));  // src: GUESS (medium)
    BaseConfig base;
    base.f00 = 1;
    GFxValue_ctor_fcc30(&base.f08, (GMemoryHeap*)packedKey);
    GFxValue_ctor_fcc30(&base.f18, (GMemoryHeap*)packedKey);
    base.f28 = 0;
    base.f30 = 0;
    base.f38 = 0xFF000000u;
    base.f3c = 0;
    base.f40 = 0;
    base.f42 = 0;

    ExtraData extra;
    extra.f00 = 1;
    extra.f08 = 0;
    extra.f10 = 0;
    extra.f18 = 0;

    // Fall back to the default style block when no override is given
    if (!src) {
        src = (Struct_141181d70_src*)(((char*)self->pImpl) + 0x330);
    }

    StyleConfig cfg;
    cfg.f00 = src->unk00;
    cfg.f04 = src->unk04;
    cfg.f08 = src->unk08;
    cfg.f0c = src->unk0C;
    cfg.f10 = src->unk10;
    GString_ctor_fc640((GString*)&cfg.f18, &src->fontName);
    cfg.f20 = src->unk20;
    cfg.f21 = src->unk21;
    cfg.f22 = src->unk22;
    cfg.f24 = src->unk24;
    cfg.f28 = src->unk28;
    cfg.f2c = src->unk2C;
    cfg.f30 = src->unk30;

    Opaque_141181d70_field* field = (Opaque_141181d70_field*)GFxDrawTextManager_CreateTempDoc(self, &cfg, &base, &extra, scale * kFloat_20, 0.0f);  // src: GUESS (medium)
    cfg.f21 = 0;
    cfg.f22 = 0;
    ApplyTextStyle(self, (GFxTextDocView*)field, &cfg, &base, &extra);

    unsigned long long rawStr = text->taggedText;  // src: GUESS (medium)
    ArrayData arr;
    arr.f18 = (unsigned long long)((self->pHeap));
    arr.f00 = 0;
    arr.f08 = 0;
    arr.f10 = 0;

    unsigned long long len = GString_GetLength(text);  // src: GUESS (low)
    GFxTextDocView_ParseHtml_4f680((GFxTextDocView*)field, (char*)((rawStr & ~3ULL) + 0x0c), len, 0, &arr, 0, 0, 0);
    if (arr.f08 > 0) {
        GFxDrawText_ProcessImageTags(field, self, &arr);
    }

    float h = GFxTextDocView_GetTextHeight(field);  // src: GUESS (medium)
    float w = GFxTextDocView_GetTextWidth((GFxTextDocView*)field);  // src: GUESS (medium)
    dims[0] = (w / kFloat_20) + kFloat_4;
    dims[1] = (h / kFloat_20) + kFloat_4;

    GArray_GFxStyledText_HTMLImageTagInfo_dtor(&arr.f00);
    if (field) {
        GRefCountNTSImpl_Release(field);
    }
    ReleaseString(cfg.f18);
    GFxTextParagraphFormat_FreeTabStops(&extra);
    if (base.f30) {
        GFxFontHandle_Release(base.f30);
    }
    if (base.f28) {
        GRefCountNTSImpl_Release(base.f28);
    }
    ReleaseString(base.f18);
    ReleaseString(base.f08);

    return dims;  // src: GUESS (low)
}
