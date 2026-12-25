// GFxASCharacter__CharFilterDesc -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GTexture;

struct GFxASCharacter__CharFilterDesc {
    unsigned char Filters[0x18];                       // 00
    bool HasFilters;                          // 18
    bool LastIsTemp;                          // 19
    unsigned char _pad_1A[0x6];
    GTexture* PrePassResult;                  // 20
    unsigned char FrameRect[0x10];                     // 28
    uint32_t Width;                           // 38
    uint32_t Height;                          // 3C
    unsigned char MainPassFilters[0x18];               // 40
};

static_assert(sizeof(GFxASCharacter__CharFilterDesc) == 0x58, "GFxASCharacter__CharFilterDesc layout");
static_assert(offsetof(GFxASCharacter__CharFilterDesc, Filters) == 0x00, "GFxASCharacter__CharFilterDesc layout");
static_assert(offsetof(GFxASCharacter__CharFilterDesc, HasFilters) == 0x18, "GFxASCharacter__CharFilterDesc layout");
static_assert(offsetof(GFxASCharacter__CharFilterDesc, LastIsTemp) == 0x19, "GFxASCharacter__CharFilterDesc layout");
static_assert(offsetof(GFxASCharacter__CharFilterDesc, PrePassResult) == 0x20, "GFxASCharacter__CharFilterDesc layout");
static_assert(offsetof(GFxASCharacter__CharFilterDesc, FrameRect) == 0x28, "GFxASCharacter__CharFilterDesc layout");
static_assert(offsetof(GFxASCharacter__CharFilterDesc, Width) == 0x38, "GFxASCharacter__CharFilterDesc layout");
static_assert(offsetof(GFxASCharacter__CharFilterDesc, Height) == 0x3C, "GFxASCharacter__CharFilterDesc layout");
static_assert(offsetof(GFxASCharacter__CharFilterDesc, MainPassFilters) == 0x40, "GFxASCharacter__CharFilterDesc layout");
