// GFxFrameBindData -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFontDataUseNode;
struct GFxImportData;
struct GFxResourceDataNode;

struct GFxFrameBindData {
    uint32_t Frame;                           // 00
    uint32_t BytesLoaded;                     // 04
    uint32_t FontCount;                       // 08
    uint32_t ImportCount;                     // 0C
    uint32_t ResourceCount;                   // 10
    unsigned char _pad_14[0x4];
    GFxImportData* pImportData;               // 18
    GFxFontDataUseNode* pFontData;            // 20
    GFxResourceDataNode* pResourceData;       // 28
    unsigned char pNextFrame[0x8];                    // 30
};

static_assert(sizeof(GFxFrameBindData) == 0x38, "GFxFrameBindData layout");
static_assert(offsetof(GFxFrameBindData, Frame) == 0x00, "GFxFrameBindData layout");
static_assert(offsetof(GFxFrameBindData, BytesLoaded) == 0x04, "GFxFrameBindData layout");
static_assert(offsetof(GFxFrameBindData, FontCount) == 0x08, "GFxFrameBindData layout");
static_assert(offsetof(GFxFrameBindData, ImportCount) == 0x0C, "GFxFrameBindData layout");
static_assert(offsetof(GFxFrameBindData, ResourceCount) == 0x10, "GFxFrameBindData layout");
static_assert(offsetof(GFxFrameBindData, pImportData) == 0x18, "GFxFrameBindData layout");
static_assert(offsetof(GFxFrameBindData, pFontData) == 0x20, "GFxFrameBindData layout");
static_assert(offsetof(GFxFrameBindData, pResourceData) == 0x28, "GFxFrameBindData layout");
static_assert(offsetof(GFxFrameBindData, pNextFrame) == 0x30, "GFxFrameBindData layout");
