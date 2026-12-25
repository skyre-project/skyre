// GFxImageFileInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxExporterInfo;

struct GFxImageFileInfo {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t Format;                          // 10
    unsigned char _pad_14[0x4];
    GFxExporterInfo* pExporterInfo;           // 18  // src: SCALEFORM_SDK (type)
    unsigned char FileName[0x8];                      // 20
    uint16_t TargetWidth;                     // 28
    uint16_t TargetHeight;                    // 2A
    uint32_t Use;                             // 2C
    uint8_t Flags;                            // 30
    unsigned char _pad_31[0x7];
    unsigned char ExportName[0x8];                    // 38
};

static_assert(sizeof(GFxImageFileInfo) == 0x40, "GFxImageFileInfo layout");
static_assert(offsetof(GFxImageFileInfo, __vftable) == 0x00, "GFxImageFileInfo layout");
static_assert(offsetof(GFxImageFileInfo, RefCount) == 0x08, "GFxImageFileInfo layout");
static_assert(offsetof(GFxImageFileInfo, Format) == 0x10, "GFxImageFileInfo layout");
static_assert(offsetof(GFxImageFileInfo, pExporterInfo) == 0x18, "GFxImageFileInfo layout");
static_assert(offsetof(GFxImageFileInfo, FileName) == 0x20, "GFxImageFileInfo layout");
static_assert(offsetof(GFxImageFileInfo, TargetWidth) == 0x28, "GFxImageFileInfo layout");
static_assert(offsetof(GFxImageFileInfo, TargetHeight) == 0x2A, "GFxImageFileInfo layout");
static_assert(offsetof(GFxImageFileInfo, Use) == 0x2C, "GFxImageFileInfo layout");
static_assert(offsetof(GFxImageFileInfo, Flags) == 0x30, "GFxImageFileInfo layout");
static_assert(offsetof(GFxImageFileInfo, ExportName) == 0x38, "GFxImageFileInfo layout");
