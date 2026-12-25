// GFxMovieDataDef__DefBindingData -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFontDataUseNode;
struct GFxFrameBindData;
struct GFxImportData;
struct GFxResourceDataNode;

struct GFxMovieDataDef__DefBindingData {
    unsigned char pFrameData[0x8];                    // 00
    GFxFrameBindData* pFrameDataLast;         // 08
    unsigned char pImports[0x8];                      // 10
    GFxImportData* pImportsLast;              // 18
    unsigned char pFonts[0x8];                        // 20
    GFxFontDataUseNode* pFontsLast;           // 28
    unsigned char pResourceNodes[0x8];                // 30
    GFxResourceDataNode* pResourceNodesLast;  // 38
};

static_assert(sizeof(GFxMovieDataDef__DefBindingData) == 0x40, "GFxMovieDataDef__DefBindingData layout");
static_assert(offsetof(GFxMovieDataDef__DefBindingData, pFrameData) == 0x00, "GFxMovieDataDef__DefBindingData layout");
static_assert(offsetof(GFxMovieDataDef__DefBindingData, pFrameDataLast) == 0x08, "GFxMovieDataDef__DefBindingData layout");
static_assert(offsetof(GFxMovieDataDef__DefBindingData, pImports) == 0x10, "GFxMovieDataDef__DefBindingData layout");
static_assert(offsetof(GFxMovieDataDef__DefBindingData, pImportsLast) == 0x18, "GFxMovieDataDef__DefBindingData layout");
static_assert(offsetof(GFxMovieDataDef__DefBindingData, pFonts) == 0x20, "GFxMovieDataDef__DefBindingData layout");
static_assert(offsetof(GFxMovieDataDef__DefBindingData, pFontsLast) == 0x28, "GFxMovieDataDef__DefBindingData layout");
static_assert(offsetof(GFxMovieDataDef__DefBindingData, pResourceNodes) == 0x30, "GFxMovieDataDef__DefBindingData layout");
static_assert(offsetof(GFxMovieDataDef__DefBindingData, pResourceNodesLast) == 0x38, "GFxMovieDataDef__DefBindingData layout");
