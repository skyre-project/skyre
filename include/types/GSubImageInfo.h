// GSubImageInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 2 accesses of the 1 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GImageInfoBase;

struct GSubImageInfo {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    void* __vftable_10;                       // 10
    GImageInfoBase* pBaseImage;               // 18  // src: SCALEFORM_SDK (type)
    unsigned char Rect[0x10];                          // 20
};

static_assert(sizeof(GSubImageInfo) == 0x30, "GSubImageInfo layout");
static_assert(offsetof(GSubImageInfo, __vftable) == 0x00, "GSubImageInfo layout");
static_assert(offsetof(GSubImageInfo, RefCount) == 0x08, "GSubImageInfo layout");
static_assert(offsetof(GSubImageInfo, __vftable_10) == 0x10, "GSubImageInfo layout");
static_assert(offsetof(GSubImageInfo, pBaseImage) == 0x18, "GSubImageInfo layout");
static_assert(offsetof(GSubImageInfo, Rect) == 0x20, "GSubImageInfo layout");
