// GFxMorphCharacterDef__Edge -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxMorphCharacterDef__Edge {
    float Cx;                                 // 00
    float Cy;                                 // 04
    float Ax;                                 // 08
    float Ay;                                 // 0C
};

static_assert(sizeof(GFxMorphCharacterDef__Edge) == 0x10, "GFxMorphCharacterDef__Edge layout");
static_assert(offsetof(GFxMorphCharacterDef__Edge, Cx) == 0x00, "GFxMorphCharacterDef__Edge layout");
static_assert(offsetof(GFxMorphCharacterDef__Edge, Cy) == 0x04, "GFxMorphCharacterDef__Edge layout");
static_assert(offsetof(GFxMorphCharacterDef__Edge, Ax) == 0x08, "GFxMorphCharacterDef__Edge layout");
static_assert(offsetof(GFxMorphCharacterDef__Edge, Ay) == 0x0C, "GFxMorphCharacterDef__Edge layout");
