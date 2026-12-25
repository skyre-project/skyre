// GFxFontLib__FontResult -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFontResource;
struct GFxMovieDef;

struct GFxFontLib__FontResult {
    GFxMovieDef* pMovieDef;                   // 00  // src: SCALEFORM_SDK (type)
    GFxFontResource* pFontResource;           // 08
};

static_assert(sizeof(GFxFontLib__FontResult) == 0x10, "GFxFontLib__FontResult layout");
static_assert(offsetof(GFxFontLib__FontResult, pMovieDef) == 0x00, "GFxFontLib__FontResult layout");
static_assert(offsetof(GFxFontLib__FontResult, pFontResource) == 0x08, "GFxFontLib__FontResult layout");
