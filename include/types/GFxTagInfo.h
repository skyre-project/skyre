// GFxTagInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxTagInfo {
    int32_t TagType;                          // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    uint32_t TagOffset;                       // 04  // src: SCALEFORM_SDK +0x4 (old: unk04)
    uint32_t TagLength;                       // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint32_t TagDataOffset;                   // 0C  // src: SCALEFORM_SDK +0xC (old: unk0C)
};

static_assert(sizeof(GFxTagInfo) == 0x10, "GFxTagInfo layout");
static_assert(offsetof(GFxTagInfo, TagType) == 0x00, "GFxTagInfo layout");
static_assert(offsetof(GFxTagInfo, TagOffset) == 0x04, "GFxTagInfo layout");
static_assert(offsetof(GFxTagInfo, TagLength) == 0x08, "GFxTagInfo layout");
static_assert(offsetof(GFxTagInfo, TagDataOffset) == 0x0C, "GFxTagInfo layout");
