// GFxResourceFileInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 2 accesses of the 3 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxExporterInfo;

struct GFxResourceFileInfo {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t Format;                          // 10
    unsigned char _pad_14[0x4];
    GFxExporterInfo* pExporterInfo;           // 18  // src: SCALEFORM_SDK (type)
    uint64_t FileName;                        // 20
};

static_assert(sizeof(GFxResourceFileInfo) == 0x28, "GFxResourceFileInfo layout");
static_assert(offsetof(GFxResourceFileInfo, __vftable) == 0x00, "GFxResourceFileInfo layout");
static_assert(offsetof(GFxResourceFileInfo, RefCount) == 0x08, "GFxResourceFileInfo layout");
static_assert(offsetof(GFxResourceFileInfo, Format) == 0x10, "GFxResourceFileInfo layout");
static_assert(offsetof(GFxResourceFileInfo, pExporterInfo) == 0x18, "GFxResourceFileInfo layout");
static_assert(offsetof(GFxResourceFileInfo, FileName) == 0x20, "GFxResourceFileInfo layout");
