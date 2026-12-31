// GFxExporterInfoImpl -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GFxExporterInfo.h"


struct GFxExporterInfoImpl {
    GFxExporterInfo SI;                       // 00
    void* Prefix;                             // 20  // src: SCALEFORM_SDK (a GString)
    void* SWFName;                            // 28  // src: SCALEFORM_SDK (a GString)
    uint32_t* CodeOffsets;                    // 30  // src: SCALEFORM_SDK
    uint64_t CodeOffsets_Size;                // 38  // src: SCALEFORM_SDK
    uint64_t CodeOffsets_Capacity;            // 40  // src: SCALEFORM_SDK
};

static_assert(sizeof(GFxExporterInfoImpl) == 0x48, "GFxExporterInfoImpl layout");
static_assert(offsetof(GFxExporterInfoImpl, SI) == 0x00, "GFxExporterInfoImpl layout");
static_assert(offsetof(GFxExporterInfoImpl, Prefix) == 0x20, "GFxExporterInfoImpl layout");
static_assert(offsetof(GFxExporterInfoImpl, SWFName) == 0x28, "GFxExporterInfoImpl layout");
static_assert(offsetof(GFxExporterInfoImpl, CodeOffsets) == 0x30, "GFxExporterInfoImpl layout");
