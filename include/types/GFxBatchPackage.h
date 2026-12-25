// GFxBatchPackage -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxBatchPackageData;
struct GFxFontCacheManagerImpl;

struct GFxBatchPackage {
    unsigned char _pad_0[0x10];
    GFxBatchPackageData* Package;             // 10
    GFxFontCacheManagerImpl* Owner;           // 18
};

static_assert(sizeof(GFxBatchPackage) == 0x20, "GFxBatchPackage layout");
static_assert(offsetof(GFxBatchPackage, Package) == 0x10, "GFxBatchPackage layout");
static_assert(offsetof(GFxBatchPackage, Owner) == 0x18, "GFxBatchPackage layout");
