// GFxDisplayList -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 8 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxASCharacter;

struct GFxDisplayList {
    void* DisplayObjectArray;                 // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    uint64_t DisplayObjectArray_Size;         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_10[0x8];
    GFxASCharacter* pCachedChar;              // 18  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GFxDisplayList) == 0x20, "GFxDisplayList layout");
static_assert(offsetof(GFxDisplayList, DisplayObjectArray) == 0x00, "GFxDisplayList layout");
static_assert(offsetof(GFxDisplayList, DisplayObjectArray_Size) == 0x08, "GFxDisplayList layout");
static_assert(offsetof(GFxDisplayList, pCachedChar) == 0x18, "GFxDisplayList layout");
