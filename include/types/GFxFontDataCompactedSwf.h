// GFxFontDataCompactedSwf -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3dfd0: 2 functions this vtable owns (its own slot implementations) match the Scaleform functions of GFxFontDataCompactedSwf (matched by code and call graph), none of another class;
// fields as its 19-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxTextureGlyphData;
struct GFxFontDataCompactedSwf;

struct GFxFontDataCompactedSwf_vtbl {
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
static_assert(sizeof(GFxFontDataCompactedSwf_vtbl) == 0x98, "GFxFontDataCompactedSwf vtable");

struct GFxFontDataCompactedSwf {
    union {
    void* __vftable;                          // 00
    const GFxFontDataCompactedSwf_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    float Ascent;                             // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    float Descent;                            // 14  // src: SCALEFORM_SDK +0x14 (old: unk14)
    float Leading;                            // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint32_t Flags;                           // 1C  // src: SCALEFORM_SDK +0x1C (old: unk1C)
    GFxTextureGlyphData* pTextureGlyphData;   // 20  // src: SCALEFORM_SDK (type)
    unsigned char unk28[0x20];                // 28
    void* CompactedFont;                      // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    unsigned char _pad_50[0x8];
    void* fontBytes;                          // 58  // src: GUESS (confidence: medium) (paged bytes the glyph entries are read from)
    uint32_t glyphCount;                      // 60  // src: GUESS (confidence: medium) (limit for the glyph index and for the code search)
    uint32_t glyphTableOffset;                // 64  // src: GUESS (confidence: medium) (position of the eight byte glyph entries in the bytes)
    unsigned char _pad_68[0x8];
    void* unk70;                              // 70
    unsigned char _pad_78[0x14];
    uint32_t unitsPerEm;                      // 8C  // src: GUESS (confidence: medium) (divides every glyph measure after scaling to the em size)
    unsigned char _pad_90[0x10];
    uint32_t NumGlyphs;                       // A0  // src: SCALEFORM_SDK +0xA0 (old: unkA0)
    unsigned char _pad_A4[0x4];
};

static_assert(sizeof(GFxFontDataCompactedSwf) == 0xA8, "GFxFontDataCompactedSwf layout");
static_assert(offsetof(GFxFontDataCompactedSwf, __vftable) == 0x00, "GFxFontDataCompactedSwf layout");
static_assert(offsetof(GFxFontDataCompactedSwf, pTextureGlyphData) == 0x20, "GFxFontDataCompactedSwf layout");
static_assert(offsetof(GFxFontDataCompactedSwf, CompactedFont) == 0x48, "GFxFontDataCompactedSwf layout");
static_assert(offsetof(GFxFontDataCompactedSwf, fontBytes) == 0x58, "GFxFontDataCompactedSwf layout");
static_assert(offsetof(GFxFontDataCompactedSwf, glyphCount) == 0x60, "GFxFontDataCompactedSwf layout");
static_assert(offsetof(GFxFontDataCompactedSwf, glyphTableOffset) == 0x64, "GFxFontDataCompactedSwf layout");
static_assert(offsetof(GFxFontDataCompactedSwf, unk70) == 0x70, "GFxFontDataCompactedSwf layout");
static_assert(offsetof(GFxFontDataCompactedSwf, unitsPerEm) == 0x8C, "GFxFontDataCompactedSwf layout");
static_assert(offsetof(GFxFontDataCompactedSwf, Ascent) == 0x10, "GFxFontDataCompactedSwf layout");
static_assert(offsetof(GFxFontDataCompactedSwf, Descent) == 0x14, "GFxFontDataCompactedSwf layout");
static_assert(offsetof(GFxFontDataCompactedSwf, Leading) == 0x18, "GFxFontDataCompactedSwf layout");
static_assert(offsetof(GFxFontDataCompactedSwf, Flags) == 0x1C, "GFxFontDataCompactedSwf layout");
static_assert(offsetof(GFxFontDataCompactedSwf, unk28) == 0x28, "GFxFontDataCompactedSwf layout");
static_assert(offsetof(GFxFontDataCompactedSwf, NumGlyphs) == 0xA0, "GFxFontDataCompactedSwf layout");
