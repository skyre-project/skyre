// GFxMorphCharacterDef__Path -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxMorphCharacterDef__Path {
    uint32_t Fill0;                           // 00
    uint32_t Fill1;                           // 04
    uint32_t Line;                            // 08
    float Ax;                                 // 0C
    float Ay;                                 // 10
    unsigned char _pad_14[0x4];
    unsigned char Edges[0x18];                         // 18
    bool NewShape;                            // 30
    unsigned char _pad_31[0x7];
};

static_assert(sizeof(GFxMorphCharacterDef__Path) == 0x38, "GFxMorphCharacterDef__Path layout");
static_assert(offsetof(GFxMorphCharacterDef__Path, Fill0) == 0x00, "GFxMorphCharacterDef__Path layout");
static_assert(offsetof(GFxMorphCharacterDef__Path, Fill1) == 0x04, "GFxMorphCharacterDef__Path layout");
static_assert(offsetof(GFxMorphCharacterDef__Path, Line) == 0x08, "GFxMorphCharacterDef__Path layout");
static_assert(offsetof(GFxMorphCharacterDef__Path, Ax) == 0x0C, "GFxMorphCharacterDef__Path layout");
static_assert(offsetof(GFxMorphCharacterDef__Path, Ay) == 0x10, "GFxMorphCharacterDef__Path layout");
static_assert(offsetof(GFxMorphCharacterDef__Path, Edges) == 0x18, "GFxMorphCharacterDef__Path layout");
static_assert(offsetof(GFxMorphCharacterDef__Path, NewShape) == 0x30, "GFxMorphCharacterDef__Path layout");
