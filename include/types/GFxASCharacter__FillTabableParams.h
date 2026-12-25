// GFxASCharacter__FillTabableParams -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxASCharacter__FillTabableParams {
    void* Array;                              // 00
    bool TabIndexed;                          // 08
    bool InclFocusEnabled;                    // 09
    unsigned char TabChildrenInProto[0x1];            // 0A
    unsigned char _pad_B[0x1];
    uint16_t FocusGroupMask;                  // 0C
    unsigned char _pad_E[0x2];
    uint32_t ControllerIdx;                   // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(GFxASCharacter__FillTabableParams) == 0x18, "GFxASCharacter__FillTabableParams layout");
static_assert(offsetof(GFxASCharacter__FillTabableParams, Array) == 0x00, "GFxASCharacter__FillTabableParams layout");
static_assert(offsetof(GFxASCharacter__FillTabableParams, TabIndexed) == 0x08, "GFxASCharacter__FillTabableParams layout");
static_assert(offsetof(GFxASCharacter__FillTabableParams, InclFocusEnabled) == 0x09, "GFxASCharacter__FillTabableParams layout");
static_assert(offsetof(GFxASCharacter__FillTabableParams, TabChildrenInProto) == 0x0A, "GFxASCharacter__FillTabableParams layout");
static_assert(offsetof(GFxASCharacter__FillTabableParams, FocusGroupMask) == 0x0C, "GFxASCharacter__FillTabableParams layout");
static_assert(offsetof(GFxASCharacter__FillTabableParams, ControllerIdx) == 0x10, "GFxASCharacter__FillTabableParams layout");
