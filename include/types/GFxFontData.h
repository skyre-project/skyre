// GFxFontData -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3df30: 5 functions this vtable owns (its own slot implementations) match the Scaleform functions of GFxFontData (matched by code and call graph), none of another class;
// fields as its 19-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxTextureGlyphData;
struct GFxFontData;

struct GFxFontData_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* vf11;
    /* 012 */ void* vf12;
};
static_assert(sizeof(GFxFontData_vtbl) == 0x98, "GFxFontData vtable");

struct GFxFontData {
    union {
    void* __vftable;                          // 00
    const GFxFontData_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* Ascent;                             // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    int32_t Leading;                          // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    int32_t Flags;                            // 1C  // src: SCALEFORM_SDK +0x1C (old: unk1C)
    void* Name;                               // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    GFxTextureGlyphData* pTextureGlyphData;   // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    void* Glyphs;                             // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    void* Glyphs_Size;                        // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    void* Glyphs_Policy_Capacity;             // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    void* CodeTable;                          // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    void* AdvanceTable;                       // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    void* AdvanceTable_Size;                  // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    void* AdvanceTable_Policy_Capacity;       // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    void* KerningPairs;                       // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
};

static_assert(sizeof(GFxFontData) == 0x70, "GFxFontData layout");
static_assert(offsetof(GFxFontData, __vftable) == 0x00, "GFxFontData layout");
static_assert(offsetof(GFxFontData, RefCount) == 0x08, "GFxFontData layout");
static_assert(offsetof(GFxFontData, Ascent) == 0x10, "GFxFontData layout");
static_assert(offsetof(GFxFontData, Leading) == 0x18, "GFxFontData layout");
static_assert(offsetof(GFxFontData, Flags) == 0x1C, "GFxFontData layout");
static_assert(offsetof(GFxFontData, Name) == 0x20, "GFxFontData layout");
static_assert(offsetof(GFxFontData, pTextureGlyphData) == 0x28, "GFxFontData layout");
static_assert(offsetof(GFxFontData, Glyphs) == 0x30, "GFxFontData layout");
static_assert(offsetof(GFxFontData, Glyphs_Size) == 0x38, "GFxFontData layout");
static_assert(offsetof(GFxFontData, Glyphs_Policy_Capacity) == 0x40, "GFxFontData layout");
static_assert(offsetof(GFxFontData, CodeTable) == 0x48, "GFxFontData layout");
static_assert(offsetof(GFxFontData, AdvanceTable) == 0x50, "GFxFontData layout");
static_assert(offsetof(GFxFontData, AdvanceTable_Size) == 0x58, "GFxFontData layout");
static_assert(offsetof(GFxFontData, AdvanceTable_Policy_Capacity) == 0x60, "GFxFontData layout");
static_assert(offsetof(GFxFontData, KerningPairs) == 0x68, "GFxFontData layout");
