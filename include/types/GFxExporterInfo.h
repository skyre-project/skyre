// GFxExporterInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxExporterInfo {
    uint32_t Format;                          // 00
    unsigned char _pad_4[0x4];
    void* pPrefix;                            // 08
    void* pSWFName;                           // 10
    uint16_t Version;                         // 18
    unsigned char _pad_1A[0x2];
    uint32_t ExportFlags;                     // 1C
};

static_assert(sizeof(GFxExporterInfo) == 0x20, "GFxExporterInfo layout");
static_assert(offsetof(GFxExporterInfo, Format) == 0x00, "GFxExporterInfo layout");
static_assert(offsetof(GFxExporterInfo, pPrefix) == 0x08, "GFxExporterInfo layout");
static_assert(offsetof(GFxExporterInfo, pSWFName) == 0x10, "GFxExporterInfo layout");
static_assert(offsetof(GFxExporterInfo, Version) == 0x18, "GFxExporterInfo layout");
static_assert(offsetof(GFxExporterInfo, ExportFlags) == 0x1C, "GFxExporterInfo layout");
