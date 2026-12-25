// GFxCachedMeshSetBag -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxShapeBase;

struct GFxCachedMeshSetBag {
    unsigned char _pad_0[0x10];
    GFxShapeBase* pOwnerShape;                // 10
    uint32_t NumMeshSets;                     // 18
    unsigned char _pad_1C[0x4];
    unsigned char MeshSetBag[0x30];                    // 20
};

static_assert(sizeof(GFxCachedMeshSetBag) == 0x50, "GFxCachedMeshSetBag layout");
static_assert(offsetof(GFxCachedMeshSetBag, pOwnerShape) == 0x10, "GFxCachedMeshSetBag layout");
static_assert(offsetof(GFxCachedMeshSetBag, NumMeshSets) == 0x18, "GFxCachedMeshSetBag layout");
static_assert(offsetof(GFxCachedMeshSetBag, MeshSetBag) == 0x20, "GFxCachedMeshSetBag layout");
