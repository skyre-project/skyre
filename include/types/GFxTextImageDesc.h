// GFxTextImageDesc -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxCharacter;
struct GFxShapeWithStyles;

struct GFxTextImageDesc {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    GFxShapeWithStyles* pImageShape;          // 10
    GFxCharacter* pSpriteShape;               // 18
    int32_t BaseLineX;                        // 20
    int32_t BaseLineY;                        // 24
    uint32_t ScreenWidth;                     // 28
    uint32_t ScreenHeight;                    // 2C
    unsigned char Matrix[0x18];                        // 30
};

static_assert(sizeof(GFxTextImageDesc) == 0x48, "GFxTextImageDesc layout");
static_assert(offsetof(GFxTextImageDesc, __vftable) == 0x00, "GFxTextImageDesc layout");
static_assert(offsetof(GFxTextImageDesc, RefCount) == 0x08, "GFxTextImageDesc layout");
static_assert(offsetof(GFxTextImageDesc, pImageShape) == 0x10, "GFxTextImageDesc layout");
static_assert(offsetof(GFxTextImageDesc, pSpriteShape) == 0x18, "GFxTextImageDesc layout");
static_assert(offsetof(GFxTextImageDesc, BaseLineX) == 0x20, "GFxTextImageDesc layout");
static_assert(offsetof(GFxTextImageDesc, BaseLineY) == 0x24, "GFxTextImageDesc layout");
static_assert(offsetof(GFxTextImageDesc, ScreenWidth) == 0x28, "GFxTextImageDesc layout");
static_assert(offsetof(GFxTextImageDesc, ScreenHeight) == 0x2C, "GFxTextImageDesc layout");
static_assert(offsetof(GFxTextImageDesc, Matrix) == 0x30, "GFxTextImageDesc layout");
