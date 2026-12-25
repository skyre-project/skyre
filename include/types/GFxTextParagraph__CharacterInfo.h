// GFxTextParagraph__CharacterInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxTextFormat;

struct GFxTextParagraph__CharacterInfo {
    GFxTextFormat* pFormat;                   // 00
    unsigned char Index[0x8];                         // 08
    unsigned char Character[0x8];                     // 10
};

static_assert(sizeof(GFxTextParagraph__CharacterInfo) == 0x18, "GFxTextParagraph__CharacterInfo layout");
static_assert(offsetof(GFxTextParagraph__CharacterInfo, pFormat) == 0x00, "GFxTextParagraph__CharacterInfo layout");
static_assert(offsetof(GFxTextParagraph__CharacterInfo, Index) == 0x08, "GFxTextParagraph__CharacterInfo layout");
static_assert(offsetof(GFxTextParagraph__CharacterInfo, Character) == 0x10, "GFxTextParagraph__CharacterInfo layout");
