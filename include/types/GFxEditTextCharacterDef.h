// GFxEditTextCharacterDef -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxResourceLibBase;
struct GFxEditTextCharacterDef;

struct GFxEditTextCharacterDef_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxEditTextCharacterDef* self, unsigned int flags);
};
static_assert(sizeof(GFxEditTextCharacterDef_vtbl) == 0x8, "GFxEditTextCharacterDef vtable");

struct GFxEditTextCharacterDef {
    union {
    void* __vftable;                          // 00
    const GFxEditTextCharacterDef_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    GFxResourceLibBase* pLib;                 // 10
    uint32_t Id;                              // 18  // src: SCALEFORM_SDK (type)
    unsigned char _pad_1C[0x4];
    int32_t pFont_HType;                      // 20  // src: SCALEFORM_SDK (pFont is a GFxResourceHandle)
    unsigned char _pad_24[0x4];
    void* pFont_pResource;                    // 28  // src: SCALEFORM_SDK (pFont is a GFxResourceHandle)
    uint32_t FontId;                          // 30  // src: SCALEFORM_SDK (type)
    float TextRect[4];                        // 34  // src: SCALEFORM_SDK (type) (left, top, right, bottom)
    float TextHeight;                         // 44
    unsigned char Color[0x4];                 // 48  // src: SCALEFORM_SDK (blue, green, red, alpha)
    int32_t MaxLength;                        // 4C
    float LeftMargin;                         // 50
    float RightMargin;                        // 54
    float Indent;                             // 58
    float Leading;                            // 5C
    unsigned char DefaultText[0x8];                   // 60
    unsigned char VariableName[0x8];                  // 68
    uint16_t Flags;                           // 70
    unsigned char _pad_72[0x2];
    uint32_t Alignment;                       // 74
};

static_assert(sizeof(GFxEditTextCharacterDef) == 0x78, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, __vftable) == 0x00, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, RefCount) == 0x08, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, pLib) == 0x10, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, Id) == 0x18, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, pFont_pResource) == 0x28, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, FontId) == 0x30, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, TextRect) == 0x34, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, TextHeight) == 0x44, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, Color) == 0x48, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, MaxLength) == 0x4C, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, LeftMargin) == 0x50, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, RightMargin) == 0x54, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, Indent) == 0x58, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, Leading) == 0x5C, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, DefaultText) == 0x60, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, VariableName) == 0x68, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, Flags) == 0x70, "GFxEditTextCharacterDef layout");
static_assert(offsetof(GFxEditTextCharacterDef, Alignment) == 0x74, "GFxEditTextCharacterDef layout");
