// GFxTextHTMLImageTagDesc -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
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

struct GFxTextHTMLImageTagDesc {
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
    unsigned char Url[0x8];                           // 48
    unsigned char Id[0x8];                            // 50
    int32_t VSpace;                           // 58
    int32_t HSpace;                           // 5C
    uint32_t ParaId;                          // 60
    uint8_t Alignment;                        // 64
    unsigned char _pad_65[0x3];
};

static_assert(sizeof(GFxTextHTMLImageTagDesc) == 0x68, "GFxTextHTMLImageTagDesc layout");
static_assert(offsetof(GFxTextHTMLImageTagDesc, __vftable) == 0x00, "GFxTextHTMLImageTagDesc layout");
static_assert(offsetof(GFxTextHTMLImageTagDesc, RefCount) == 0x08, "GFxTextHTMLImageTagDesc layout");
static_assert(offsetof(GFxTextHTMLImageTagDesc, pImageShape) == 0x10, "GFxTextHTMLImageTagDesc layout");
static_assert(offsetof(GFxTextHTMLImageTagDesc, pSpriteShape) == 0x18, "GFxTextHTMLImageTagDesc layout");
static_assert(offsetof(GFxTextHTMLImageTagDesc, BaseLineX) == 0x20, "GFxTextHTMLImageTagDesc layout");
static_assert(offsetof(GFxTextHTMLImageTagDesc, BaseLineY) == 0x24, "GFxTextHTMLImageTagDesc layout");
static_assert(offsetof(GFxTextHTMLImageTagDesc, ScreenWidth) == 0x28, "GFxTextHTMLImageTagDesc layout");
static_assert(offsetof(GFxTextHTMLImageTagDesc, ScreenHeight) == 0x2C, "GFxTextHTMLImageTagDesc layout");
static_assert(offsetof(GFxTextHTMLImageTagDesc, Matrix) == 0x30, "GFxTextHTMLImageTagDesc layout");
static_assert(offsetof(GFxTextHTMLImageTagDesc, Url) == 0x48, "GFxTextHTMLImageTagDesc layout");
static_assert(offsetof(GFxTextHTMLImageTagDesc, Id) == 0x50, "GFxTextHTMLImageTagDesc layout");
static_assert(offsetof(GFxTextHTMLImageTagDesc, VSpace) == 0x58, "GFxTextHTMLImageTagDesc layout");
static_assert(offsetof(GFxTextHTMLImageTagDesc, HSpace) == 0x5C, "GFxTextHTMLImageTagDesc layout");
static_assert(offsetof(GFxTextHTMLImageTagDesc, ParaId) == 0x60, "GFxTextHTMLImageTagDesc layout");
static_assert(offsetof(GFxTextHTMLImageTagDesc, Alignment) == 0x64, "GFxTextHTMLImageTagDesc layout");
