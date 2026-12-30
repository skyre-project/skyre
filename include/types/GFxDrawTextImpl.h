// GFxDrawTextImpl -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a9ca50: 14 of 45 slots are functions the Scaleform code matches (matched by code and call graph) to GFxDrawTextImpl's vftable slots (??_7GFxDrawTextImpl@@6B@), 14 of them GFxDrawTextImpl's own methods, 0 conflicts;
// fields as its 45-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GVClass_141a9c8b0=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GVClass_141a9c8b0.h"

struct GFxDrawTextImpl;

struct GFxDrawTextImpl_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* SetText;  // src: SCALEFORM_SDK
    /* 002 */ void* SetText_2;  // src: SCALEFORM_SDK
    /* 003 */ void* SetText_3;  // src: SCALEFORM_SDK
    /* 004 */ void* GetText;  // src: SCALEFORM_SDK
    /* 005 */ void* SetHtmlText;  // src: SCALEFORM_SDK
    /* 006 */ void* SetHtmlText_6;  // src: SCALEFORM_SDK
    /* 007 */ void* SetHtmlText_7;  // src: SCALEFORM_SDK
    /* 008 */ void* GetHtmlText;  // src: SCALEFORM_SDK
    /* 009 */ void* SetColor;  // src: SCALEFORM_SDK
    /* 00A */ void* SetFont;  // src: SCALEFORM_SDK
    /* 00B */ void* SetFontSize;  // src: SCALEFORM_SDK
    /* 00C */ void* SetFontStyle;  // src: SCALEFORM_SDK
    /* 00D */ void* SetUnderline;  // src: SCALEFORM_SDK
    /* 00E */ void* SetMultiline;  // src: SCALEFORM_SDK
    /* 00F */ void* IsMultiline;  // src: SCALEFORM_SDK
    /* 010 */ void* SetWordWrap;  // src: SCALEFORM_SDK
    /* 011 */ void* IsWordWrap;  // src: SCALEFORM_SDK
    /* 012 */ void* SetRect;  // src: SCALEFORM_SDK
    /* 013 */ void* GetRect;  // src: SCALEFORM_SDK
    /* 014 */ void* SetMatrix;  // src: SCALEFORM_SDK
    /* 015 */ void* GetMatrix;  // src: SCALEFORM_SDK
    /* 016 */ void* SetMatrix3D;  // src: SCALEFORM_SDK
    /* 017 */ void* GetMatrix3D;  // src: SCALEFORM_SDK
    /* 018 */ void* SetCxform;  // src: SCALEFORM_SDK
    /* 019 */ void* GetCxform;  // src: SCALEFORM_SDK
    /* 01A */ void* SetBorderColor;  // src: SCALEFORM_SDK
    /* 01B */ void* GetBorderColor;  // src: SCALEFORM_SDK
    /* 01C */ void* SetBackgroundColor;  // src: SCALEFORM_SDK
    /* 01D */ void* GetBackgroundColor;  // src: SCALEFORM_SDK
    /* 01E */ void* SetAlignment;  // src: SCALEFORM_SDK
    /* 01F */ void* GetAlignment;  // src: SCALEFORM_SDK
    /* 020 */ void* SetVAlignment;  // src: SCALEFORM_SDK
    /* 021 */ void* GetVAlignment;  // src: SCALEFORM_SDK
    /* 022 */ void* Display;  // src: SCALEFORM_SDK
    /* 023 */ void* SetRendererString;  // src: SCALEFORM_SDK
    /* 024 */ void* GetRendererString;  // src: SCALEFORM_SDK
    /* 025 */ void* SetRendererFloat;  // src: SCALEFORM_SDK
    /* 026 */ void* GetRendererFloat;  // src: SCALEFORM_SDK
    /* 027 */ void* SetRendererMatrix;  // src: SCALEFORM_SDK
    /* 028 */ void* SetAAMode;  // src: SCALEFORM_SDK
    /* 029 */ void* GetAAMode;  // src: SCALEFORM_SDK
    /* 02A */ void* SetFilters;  // src: SCALEFORM_SDK
    /* 02B */ void* ClearFilters;  // src: SCALEFORM_SDK
    /* 02C */ void* GetDocView;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxDrawTextImpl_vtbl) == 0x168, "GFxDrawTextImpl vtable");

struct GFxDrawTextImpl : public GVClass_141a9c8b0 {
    uint32_t unk08;                           // 08
    unsigned char _pad_C[0x4];
    void* drawTextManager;                    // 10  // src: GUESS (confidence: medium) (passed as manager to check font states, counted reference)
    void* docView;                            // 18  // src: GUESS (confidence: medium) (text document view that gets text, formats and view rectangle)
    uint32_t matrix;                          // 20  // src: GUESS (confidence: medium) (start of the two dimensional matrix used when drawing)
    uint32_t unk24;                           // 24
    float unk28;                              // 28
    uint32_t unk2C;                           // 2C
    float unk30;                              // 30
    float unk34;                              // 34
    void* colorMatrix;                        // 38  // src: GUESS (confidence: medium) (optional allocated colour transform used when drawing)
    unsigned char _pad_40[0x20];
    void* heap;                               // 60  // src: GUESS (confidence: medium) (memory heap of the object, used for later allocations)
    void* userRendererData;                   // 68  // src: GUESS (confidence: medium) (owned user renderer data record, made on demand)
    uint8_t unk70;                            // 70
    unsigned char _pad_71[0x7];
    uint32_t unk78;                           // 78
    uint32_t unk7C;                           // 7C
};

static_assert(sizeof(GFxDrawTextImpl) == 0x80, "GFxDrawTextImpl layout");
static_assert(offsetof(GFxDrawTextImpl, unk08) == 0x08, "GFxDrawTextImpl layout");
static_assert(offsetof(GFxDrawTextImpl, drawTextManager) == 0x10, "GFxDrawTextImpl layout");
static_assert(offsetof(GFxDrawTextImpl, docView) == 0x18, "GFxDrawTextImpl layout");
static_assert(offsetof(GFxDrawTextImpl, unk30) == 0x30, "GFxDrawTextImpl layout");
static_assert(offsetof(GFxDrawTextImpl, unk34) == 0x34, "GFxDrawTextImpl layout");
static_assert(offsetof(GFxDrawTextImpl, colorMatrix) == 0x38, "GFxDrawTextImpl layout");
static_assert(offsetof(GFxDrawTextImpl, heap) == 0x60, "GFxDrawTextImpl layout");
static_assert(offsetof(GFxDrawTextImpl, userRendererData) == 0x68, "GFxDrawTextImpl layout");
static_assert(offsetof(GFxDrawTextImpl, unk70) == 0x70, "GFxDrawTextImpl layout");
static_assert(offsetof(GFxDrawTextImpl, unk78) == 0x78, "GFxDrawTextImpl layout");
static_assert(offsetof(GFxDrawTextImpl, unk7C) == 0x7C, "GFxDrawTextImpl layout");
static_assert(offsetof(GFxDrawTextImpl, matrix) == 0x20, "GFxDrawTextImpl layout");
static_assert(offsetof(GFxDrawTextImpl, unk24) == 0x24, "GFxDrawTextImpl layout");
static_assert(offsetof(GFxDrawTextImpl, unk28) == 0x28, "GFxDrawTextImpl layout");
static_assert(offsetof(GFxDrawTextImpl, unk2C) == 0x2C, "GFxDrawTextImpl layout");
