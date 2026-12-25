// GFxBatchPackageData -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxBatchPackageData {
    unsigned char BatchDesc[0x8];                     // 00
    unsigned char Batch[0x18];                         // 08
    unsigned char BatchVerifier[0x18];                 // 20
    unsigned char BatchCache[0x10];                    // 38
    unsigned char DistFieldParams[0x28];               // 48
    bool VectorRenderingRequired;             // 70
    bool FailedGlyphs;                        // 71
    unsigned char _pad_72[0x6];
};

static_assert(sizeof(GFxBatchPackageData) == 0x78, "GFxBatchPackageData layout");
static_assert(offsetof(GFxBatchPackageData, BatchDesc) == 0x00, "GFxBatchPackageData layout");
static_assert(offsetof(GFxBatchPackageData, Batch) == 0x08, "GFxBatchPackageData layout");
static_assert(offsetof(GFxBatchPackageData, BatchVerifier) == 0x20, "GFxBatchPackageData layout");
static_assert(offsetof(GFxBatchPackageData, BatchCache) == 0x38, "GFxBatchPackageData layout");
static_assert(offsetof(GFxBatchPackageData, DistFieldParams) == 0x48, "GFxBatchPackageData layout");
static_assert(offsetof(GFxBatchPackageData, VectorRenderingRequired) == 0x70, "GFxBatchPackageData layout");
static_assert(offsetof(GFxBatchPackageData, FailedGlyphs) == 0x71, "GFxBatchPackageData layout");
