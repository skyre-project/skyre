// GFxImportData -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxImportData {
    unsigned char Imports[0x18];                       // 00
    unsigned char SourceUrl[0x8];                     // 18
    uint32_t Frame;                           // 20
    uint32_t ImportIndex;                     // 24
    unsigned char pNext[0x8];                         // 28
};

static_assert(sizeof(GFxImportData) == 0x30, "GFxImportData layout");
static_assert(offsetof(GFxImportData, Imports) == 0x00, "GFxImportData layout");
static_assert(offsetof(GFxImportData, SourceUrl) == 0x18, "GFxImportData layout");
static_assert(offsetof(GFxImportData, Frame) == 0x20, "GFxImportData layout");
static_assert(offsetof(GFxImportData, ImportIndex) == 0x24, "GFxImportData layout");
static_assert(offsetof(GFxImportData, pNext) == 0x28, "GFxImportData layout");
