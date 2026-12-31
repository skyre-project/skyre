// GFxFontResource -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3e110: 1 functions this vtable owns match the Scaleform functions of GFxFontResource (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 4-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFontResource;

struct GFxFontResource_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* GetKey;  // src: SCALEFORM_SDK
    /* 002 */ void* GetResourceTypeCode;  // src: SCALEFORM_SDK
    /* 003 */ void* GetResourceReport;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxFontResource_vtbl) == 0x20, "GFxFontResource vtable");

struct GFxFontResource {
    union {
    void* __vftable;                          // 00
    const GFxFontResource_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* pLib;                               // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    void* pFont;                              // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    void* pTGData;                            // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    void* pBinding;                           // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char resourceKey[0x10];          // 30  // src: GUESS (confidence: medium) (embedded resource key copied out to the caller)
    uint8_t HandlerArrayFlag;                 // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    unsigned char _pad_41[0x7];
    void* pHandler;                           // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    int16_t LowerCaseTop;                     // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)  0: not measured yet, -1: no letters
    int16_t UpperCaseTop;                     // 52  // src: SCALEFORM_SDK
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(GFxFontResource) == 0x58, "GFxFontResource layout");
static_assert(offsetof(GFxFontResource, __vftable) == 0x00, "GFxFontResource layout");
static_assert(offsetof(GFxFontResource, RefCount) == 0x08, "GFxFontResource layout");
static_assert(offsetof(GFxFontResource, pLib) == 0x10, "GFxFontResource layout");
static_assert(offsetof(GFxFontResource, pFont) == 0x18, "GFxFontResource layout");
static_assert(offsetof(GFxFontResource, pTGData) == 0x20, "GFxFontResource layout");
static_assert(offsetof(GFxFontResource, pBinding) == 0x28, "GFxFontResource layout");
static_assert(offsetof(GFxFontResource, resourceKey) == 0x30, "GFxFontResource layout");
static_assert(offsetof(GFxFontResource, HandlerArrayFlag) == 0x40, "GFxFontResource layout");
static_assert(offsetof(GFxFontResource, pHandler) == 0x48, "GFxFontResource layout");
static_assert(offsetof(GFxFontResource, LowerCaseTop) == 0x50, "GFxFontResource layout");
static_assert(offsetof(GFxFontResource, UpperCaseTop) == 0x52, "GFxFontResource layout");
