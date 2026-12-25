// GFxLineStyle -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3c850: 2 functions this vtable owns (its own slot implementations) match the Scaleform functions of GFxLineStyle (matched by code and call graph), none of another class;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFillStyle;
struct GFxLineStyle;

struct GFxLineStyle_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GFxLineStyle_vtbl) == 0x10, "GFxLineStyle vtable");

struct GFxLineStyle {
    union {
    void* __vftable;                          // 00
    const GFxLineStyle_vtbl* vtbl;
    };
    uint16_t Width;                           // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_A[0x2];
    int32_t Color;                            // 0C  // src: SCALEFORM_SDK +0xC (old: unk0C)
    GFxFillStyle* pComplexFill;               // 10  // src: SCALEFORM_SDK (type)
    uint16_t StyleFlags;                      // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_1A[0x2];
    uint32_t MiterSize;                       // 1C  // src: SCALEFORM_SDK +0x1C (old: unk1C)
};

static_assert(sizeof(GFxLineStyle) == 0x20, "GFxLineStyle layout");
static_assert(offsetof(GFxLineStyle, __vftable) == 0x00, "GFxLineStyle layout");
static_assert(offsetof(GFxLineStyle, Width) == 0x08, "GFxLineStyle layout");
static_assert(offsetof(GFxLineStyle, Color) == 0x0C, "GFxLineStyle layout");
static_assert(offsetof(GFxLineStyle, pComplexFill) == 0x10, "GFxLineStyle layout");
static_assert(offsetof(GFxLineStyle, StyleFlags) == 0x18, "GFxLineStyle layout");
static_assert(offsetof(GFxLineStyle, MiterSize) == 0x1C, "GFxLineStyle layout");
