// GASTextFormatObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a37198: 1 functions this vtable owns match the Scaleform functions of GASTextFormatObject (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASTextFormatObject;

struct GASTextFormatObject_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
};
static_assert(sizeof(GASTextFormatObject_vtbl) == 0x48, "GASTextFormatObject vtable");

struct GASTextFormatObject {
    union {
    void* __vftable;                          // 00
    const GASTextFormatObject_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    unsigned char _pad_28[0x40];
    int32_t TextFormat_RefCount;              // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    unsigned char _pad_6C[0x14];
    void* TextFormat_Url_pData;               // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    unsigned char _pad_88[0x8];
    uint64_t TextFormat_pImageDesc;           // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)
    uint64_t TextFormat_pFontHandle;          // 98  // src: SCALEFORM_SDK +0x98 (old: unk98)
    uint32_t TextFormat_Color;                // A0  // src: SCALEFORM_SDK +0xA0 (old: unkA0)
    int32_t TextFormat_LetterSpacing;         // A4  // src: SCALEFORM_SDK +0xA4 (old: unkA4)
    uint8_t TextFormat_FormatFlags;           // A8  // src: SCALEFORM_SDK +0xA8 (old: unkA8)
    unsigned char _pad_A9[0x1];
    uint16_t TextFormat_PresentMask;          // AA  // src: SCALEFORM_SDK +0xAA (old: unkAA)
    unsigned char _pad_AC[0x4];
    int32_t ParagraphFormat_RefCount;         // B0  // src: SCALEFORM_SDK +0xB0 (old: unkB0)
    unsigned char _pad_B4[0x4];
    uint64_t ParagraphFormat_pTabStops;       // B8  // src: SCALEFORM_SDK +0xB8 (old: unkB8)
    uint64_t ParagraphFormat_BlockIndent;     // C0  // src: SCALEFORM_SDK +0xC0 (old: unkC0)
    int32_t ParagraphFormat_RightMargin;      // C8  // src: SCALEFORM_SDK +0xC8 (old: unkC8)
    unsigned char _pad_CC[0x4];
};

static_assert(sizeof(GASTextFormatObject) == 0xD0, "GASTextFormatObject layout");
static_assert(offsetof(GASTextFormatObject, __vftable) == 0x00, "GASTextFormatObject layout");
static_assert(offsetof(GASTextFormatObject, unk20) == 0x20, "GASTextFormatObject layout");
static_assert(offsetof(GASTextFormatObject, TextFormat_RefCount) == 0x68, "GASTextFormatObject layout");
static_assert(offsetof(GASTextFormatObject, TextFormat_Url_pData) == 0x80, "GASTextFormatObject layout");
static_assert(offsetof(GASTextFormatObject, TextFormat_pImageDesc) == 0x90, "GASTextFormatObject layout");
static_assert(offsetof(GASTextFormatObject, TextFormat_pFontHandle) == 0x98, "GASTextFormatObject layout");
static_assert(offsetof(GASTextFormatObject, TextFormat_Color) == 0xA0, "GASTextFormatObject layout");
static_assert(offsetof(GASTextFormatObject, TextFormat_LetterSpacing) == 0xA4, "GASTextFormatObject layout");
static_assert(offsetof(GASTextFormatObject, TextFormat_FormatFlags) == 0xA8, "GASTextFormatObject layout");
static_assert(offsetof(GASTextFormatObject, TextFormat_PresentMask) == 0xAA, "GASTextFormatObject layout");
static_assert(offsetof(GASTextFormatObject, ParagraphFormat_RefCount) == 0xB0, "GASTextFormatObject layout");
static_assert(offsetof(GASTextFormatObject, ParagraphFormat_pTabStops) == 0xB8, "GASTextFormatObject layout");
static_assert(offsetof(GASTextFormatObject, ParagraphFormat_BlockIndent) == 0xC0, "GASTextFormatObject layout");
static_assert(offsetof(GASTextFormatObject, ParagraphFormat_RightMargin) == 0xC8, "GASTextFormatObject layout");
