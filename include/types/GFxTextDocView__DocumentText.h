// GFxTextDocView__DocumentText -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3f338: GFxTextDocView::DocumentText: GFxTextDocView's constructor allocates 0x50 bytes, stores the object into pDocument and itself at +0x48 (pDocument); 7 slots and 0x50 bytes like the library's;
// fields as its 7-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxTextAllocator;
struct GFxTextDocView;
struct GFxTextFormat;
struct GFxTextParagraphFormat;
struct GFxTextDocView__DocumentText;

struct GFxTextDocView__DocumentText_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* OnTextInserting;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
};
static_assert(sizeof(GFxTextDocView__DocumentText_vtbl) == 0x38, "GFxTextDocView__DocumentText vtable");

struct GFxTextDocView__DocumentText {
    union {
    void* __vftable;                          // 00
    const GFxTextDocView__DocumentText_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    GFxTextAllocator* pTextAllocator;         // 10
    unsigned char Paragraphs[0x18];                    // 18
    GFxTextParagraphFormat* pDefaultParagraphFormat; // 30
    GFxTextFormat* pDefaultTextFormat;        // 38
    uint8_t RTFlags;                          // 40
    unsigned char _pad_41[0x7];
    GFxTextDocView* pDocument;                // 48
};

static_assert(sizeof(GFxTextDocView__DocumentText) == 0x50, "GFxTextDocView__DocumentText layout");
static_assert(offsetof(GFxTextDocView__DocumentText, __vftable) == 0x00, "GFxTextDocView__DocumentText layout");
static_assert(offsetof(GFxTextDocView__DocumentText, RefCount) == 0x08, "GFxTextDocView__DocumentText layout");
static_assert(offsetof(GFxTextDocView__DocumentText, pTextAllocator) == 0x10, "GFxTextDocView__DocumentText layout");
static_assert(offsetof(GFxTextDocView__DocumentText, Paragraphs) == 0x18, "GFxTextDocView__DocumentText layout");
static_assert(offsetof(GFxTextDocView__DocumentText, pDefaultParagraphFormat) == 0x30, "GFxTextDocView__DocumentText layout");
static_assert(offsetof(GFxTextDocView__DocumentText, pDefaultTextFormat) == 0x38, "GFxTextDocView__DocumentText layout");
static_assert(offsetof(GFxTextDocView__DocumentText, RTFlags) == 0x40, "GFxTextDocView__DocumentText layout");
static_assert(offsetof(GFxTextDocView__DocumentText, pDocument) == 0x48, "GFxTextDocView__DocumentText layout");
