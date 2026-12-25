// GFxCachedMeshSet -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxCachedMeshSetBag;
struct GFxMeshSet;

struct GFxCachedMeshSet {
    unsigned char _pad_0[0x8];
    void* pNext;                              // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    GFxCachedMeshSet* pPrevInBag;             // 10
    GFxCachedMeshSet* pNextInBag;             // 18
    GFxMeshSet* pMeshSet;                     // 20
    GFxCachedMeshSetBag* pOwnerBag;           // 28
};

static_assert(sizeof(GFxCachedMeshSet) == 0x30, "GFxCachedMeshSet layout");
static_assert(offsetof(GFxCachedMeshSet, pNext) == 0x08, "GFxCachedMeshSet layout");
static_assert(offsetof(GFxCachedMeshSet, pPrevInBag) == 0x10, "GFxCachedMeshSet layout");
static_assert(offsetof(GFxCachedMeshSet, pNextInBag) == 0x18, "GFxCachedMeshSet layout");
static_assert(offsetof(GFxCachedMeshSet, pMeshSet) == 0x20, "GFxCachedMeshSet layout");
static_assert(offsetof(GFxCachedMeshSet, pOwnerBag) == 0x28, "GFxCachedMeshSet layout");
