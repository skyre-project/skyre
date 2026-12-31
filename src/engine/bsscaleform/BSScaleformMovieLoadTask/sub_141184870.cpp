// name: ApplyTextStyle  // src: GUESS (confidence: medium) (applies style record to UI text field)
// sub_141184870 -- apply a text-style record to a UI text field:  (this = style owner with the
// string-pool context at +0x20, field = target UI object, style = style record, base = optional
// base descriptor to inherit, extra = optional extra spec).  Builds two stack descriptors:
//   A (0x48 B: mode, two pooled-string copies, two ref-counted handles, packed flag words)
//   B (0x24 B: mode + packed 16-bit font metrics),
// optionally seeded from `base`, then fills them from `style` (colour, alignment/justify switch,
// weight (float*20 -> u16, clamped 0xffff), line/space codes (0x3d/0x23d/0x43d/0x63d), padding
// words, flags on the field at +0x1c4/+0x1c6/+0x1c8), calls the field setters
// (sub_140e50030/140e4fe00), installs the descriptors into the field's renderer at +0x10
// (sub_140e45180 / sub_140e450a0), tears descriptor B down (sub_140dfeaf0) and releases A's
// handles / pooled strings inline.
#include "types/GFxTextParagraphFormat.h"
#include "types/BSScaleformMovieLoadTask.h"
#include "types/GFxTextDocView.h"
#include "types/Struct_140dff030.h"
#include "types/Struct_141181100.h"
extern "C" void GFxValue_ctor_fcc30(void* dst, void* ctx);  // 140cfcc30: pooled string ctor
extern "C" void GString_assign_fd1f0(void* dst, const void* src);  // 140cfd1f0: pooled string assign
extern "C" void GFxTextParagraphFormat_assign(void* descB, void* extra);  // 140dfd750: seed descriptor B
extern "C" void GFxTextFormat_SetEnabled(void* descA, unsigned char v);  // 140e00240
extern "C" void GFxTextFormat_SetItalic(void* descA, unsigned char v);  // 140e00740
extern "C" void SetMoviePath_Thunk(void* descA, const void* p);  // 140e005e0
extern "C" void GFxTextFormat_SetUnderline(void* descA, unsigned char v);  // 140e00970
extern "C" void GFxTextDocView_SetWordWrap(GFxTextDocView* field);  // 140e50300
extern "C" void GFxTextDocView_SetTextFormat(GFxTextDocView* field, void* descA, long long a, long long b);  // 140e50030
extern "C" void GFxTextDocView_SetParagraphFormat(GFxTextDocView* field, void* descB, long long a, long long b);  // 140e4fe00
extern "C" void GFxStyledText_SetDefaultTextFormat_45180(char* r, void* descA);  // 140e45180
extern "C" void GFxStyledText_SetDefaultParagraphFormat_450a0(void* r, void* descB);  // 140e450a0
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* descB);  // 140dfeaf0
extern "C" void GFxFontHandle_Release(void* p);  // 140d4fb80
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void** DAT_143275ae0;

#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141184870_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141184870_handle {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141184870_handle) == 0x10, "Struct_141184870_handle layout");
}

namespace {
// Struct_141184870_style: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141184870_style {
    unsigned int color;                 // 00  src: GUESS (medium)
    int alignment;                          // 04  src: GUESS (medium)
    int verticalAlign;                          // 08  src: GUESS (medium)
    int fontStyle;                          // 0C  src: GUESS (medium)
    float weightF;                        // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned char fontName[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isUnderline;                // 20  src: GUESS (medium)
    char isMultiline;                         // 21  src: GUESS (medium)
    char isWordWrap;                         // 22  src: GUESS (medium)
    unsigned char _pad_23[0x1];
    unsigned short leading;  // 24  src: GUESS (low)
    unsigned char _pad_26[0x2];
    unsigned short indent;  // 28  src: GUESS (low)
    unsigned char _pad_2A[0x2];
    unsigned short leftMargin;  // 2C  src: GUESS (low)
    unsigned char _pad_2E[0x2];
    unsigned short rightMargin;  // 30  src: GUESS (low)
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_141184870_style) == 0x38, "Struct_141184870_style layout");
}
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

namespace {
typedef void (*FreeFn)(void* alloc, void* p);
static __forceinline void FreeMem(void* p) { ((FreeFn)(*(void***)GMemory_pGlobalHeap)[12])(GMemory_pGlobalHeap, p); }
static __forceinline void ReleaseStr(unsigned long long tagged) {
    unsigned long long blk = tagged & 0xfffffffffffffffcULL;
    if (_InterlockedExchangeAdd((volatile long*)(blk + 8), -1) == 1) FreeMem((void*)blk);
}
struct DescA {  // 0x48 bytes
    int mode;
    int pad;
    unsigned long long s1[2];
    unsigned long long s2[2];
    void* h28;
    void* h30;
    unsigned f38;
    unsigned short f3c, f3e;
    unsigned char f40;
    unsigned short f42;
};
struct DescB {  // 0x24 bytes
    int mode;
    unsigned long long q1;
    union {
        unsigned long long q2;
        unsigned short w[4];
    };
    union {
        unsigned d;
        unsigned short v[2];
    };
};
}

extern "C" void sub_141184870(Struct_141181100* self, GFxTextDocView* field, Struct_141184870_style* style, Struct_140dff030* base, GFxTextParagraphFormat* extra) {
    void* poolCtx = (self->heap);  // src: GUESS (high) (string-pool context at +0x20)
    DescA descA;  // src: GUESS (medium) (descriptor A, 0x48 bytes)
    descA.mode = 1;
    GFxValue_ctor_fcc30(descA.s1, poolCtx);
    GFxValue_ctor_fcc30(descA.s2, poolCtx);
    descA.f38 = 0xff000000;
    descA.h28 = 0;
    descA.h30 = 0;
    descA.f3c = 0;
    descA.f3e = 0;
    descA.f40 = 0;
    descA.f42 = 0;
    DescB descB;  // src: GUESS (medium) (descriptor B, 0x24 bytes)
    descB.mode = 1;
    descB.q1 = 0;
    descB.q2 = 0;
    descB.d = 0;
    if (base) {
        descA.mode = base->unk00;
        GString_assign_fd1f0(descA.s1, &base->fontName);
        descA.s1[1] = (base->unk10);
        GString_assign_fd1f0(descA.s2, &base->unk18[0]);
        descA.s2[1] = (base->unk20);
        Struct_141184870_handle* handle = ((Struct_141184870_handle*)base->unk28);  // src: GUESS (medium) (ref-counted handle)
        if (handle) *(volatile int*)&handle->refCount = *(volatile int*)&handle->refCount + 1;
        if (descA.h28) GRefCountNTSImpl_Release(descA.h28);
        descA.h28 = ((void*)base->unk28);
        int* strRef = (int*)base->fontHandle;  // src: GUESS (medium) (ref count of pooled string)
        if (strRef) ++*strRef;
        if (descA.h30) GFxFontHandle_Release(descA.h30);
        descA.h30 = base->fontHandle;
        unsigned short savedF42 = base->presentFlags;  // src: GUESS (low)
        descA.f38 = base->color;
        descA.f3c = base->unk3C;
        descA.f3e = base->unk3E;
        descA.f40 = base->styleFlags;
        descA.f42 = savedF42;
    }
    if (extra) GFxTextParagraphFormat_assign(&descB, extra);
    descA.f38 = style->color;
    descA.f42 |= 1;
    switch (style->fontStyle) {
    case 0:
        GFxTextFormat_SetEnabled(&descA, 0);
        GFxTextFormat_SetItalic(&descA, 0);
        break;
    case 1:
        GFxTextFormat_SetEnabled(&descA, 1);
        GFxTextFormat_SetItalic(&descA, 0);
        break;
    case 2:
        GFxTextFormat_SetEnabled(&descA, 0);
        GFxTextFormat_SetItalic(&descA, 1);
        break;
    case 3:
        GFxTextFormat_SetEnabled(&descA, 1);
        GFxTextFormat_SetItalic(&descA, 1);
        break;
    }
    SetMoviePath_Thunk(&descA, &style->fontName);
    float weightF = style->weightF;  // src: GUESS (medium) (text weight, scaled by 20)
    unsigned short weight16;  // src: GUESS (medium) (packed weight, clamped to 0xffff)
    if (3276.8 <= (double)weightF)
        weight16 = 0xffff;
    else
        weight16 = (unsigned short)(int)(weightF * 20.0f);  // src: GUESS (low)
    descA.f42 |= 8;
    descA.f3e = weight16;
    GFxTextFormat_SetUnderline(&descA, style->isUnderline);
    unsigned short lineCode;  // src: GUESS (medium) (line/space code)
    switch (style->alignment) {
    case 1: lineCode = 0x23d; break;
    case 2: lineCode = 0x63d; break;
    case 3: lineCode = 0x43d; break;
    default: lineCode = 0x3d; break;  // src: GUESS (low)
    }
    descB.w[1] = style->indent;
    descB.w[2] = style->leading;
    descB.w[3] = style->leftMargin;
    descB.v[0] = style->rightMargin;
    descB.v[1] = (descB.v[1] & 0xf9ff) | lineCode;
    unsigned char alignBits;  // src: GUESS (medium) (alignment field bits)
    switch (style->verticalAlign) {
    case 1: alignBits = 0xc; break;
    case 2: alignBits = 8; break;
    default: alignBits = 4; break;  // src: GUESS (low)
    }
    field->AlignProps = (field->AlignProps & 0xf3) | alignBits;
    field->RTFlags |= 1;
    if (style->isMultiline != 0) {
        field->Flags |= 4;
        if (style->isWordWrap != 0) GFxTextDocView_SetWordWrap(field);
    }
    GFxTextDocView_SetTextFormat(field, &descA, 0, -1LL);
    GFxTextDocView_SetParagraphFormat(field, &descB, 0, -1LL);
    BSScaleformMovieLoadTask* renderer = (BSScaleformMovieLoadTask*)field->pDocument;  // src: GUESS (medium) (field renderer)
    GFxStyledText_SetDefaultTextFormat_45180((char*)renderer, &descA);
    GFxStyledText_SetDefaultParagraphFormat_450a0(field->pDocument, &descB);
    GFxTextParagraphFormat_FreeTabStops(&descB);
    if (descA.h30) GFxFontHandle_Release(descA.h30);
    if (descA.h28) GRefCountNTSImpl_Release(descA.h28);
    ReleaseStr(descA.s2[0]);
    ReleaseStr(descA.s1[0]);
}
