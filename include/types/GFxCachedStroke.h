// GFxCachedStroke -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxMesh;

struct GFxCachedStroke {
    uint32_t Style;                           // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    unsigned char _pad_4[0x4];
    void* Coords;                             // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint64_t Coords_Size;                     // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint64_t Coords_Policy_Capacity;          // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    void* CoordsCache;                        // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    void* CoordsCache_hData;                  // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    void* CoordCounts;                        // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    uint64_t CoordCounts_Size;                // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    uint64_t CoordCounts_Policy_Capacity;     // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    GFxMesh* pCachedMesh;                     // 48  // src: SCALEFORM_SDK (type)
    uint32_t CachedWidth;                     // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    uint16_t EdgeAADisabled;                  // 54  // src: SCALEFORM_SDK +0x54 (old: unk54)
    uint8_t AllowCxformAddAlpha;              // 56  // src: SCALEFORM_SDK +0x56 (old: unk56)
    unsigned char _pad_57[0x11];
    void* Vertices_Size;                      // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    unsigned char _pad_70[0x18];
    void* VerticesCache;                      // 88  // src: SCALEFORM_SDK +0x88 (old: unk88)
    void* VerticesCache_hData;                // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)
};

static_assert(sizeof(GFxCachedStroke) == 0x98, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, Style) == 0x00, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, Coords) == 0x08, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, Coords_Size) == 0x10, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, Coords_Policy_Capacity) == 0x18, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, CoordsCache) == 0x20, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, CoordsCache_hData) == 0x28, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, CoordCounts) == 0x30, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, CoordCounts_Size) == 0x38, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, CoordCounts_Policy_Capacity) == 0x40, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, pCachedMesh) == 0x48, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, CachedWidth) == 0x50, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, EdgeAADisabled) == 0x54, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, AllowCxformAddAlpha) == 0x56, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, Vertices_Size) == 0x68, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, VerticesCache) == 0x88, "GFxCachedStroke layout");
static_assert(offsetof(GFxCachedStroke, VerticesCache_hData) == 0x90, "GFxCachedStroke layout");
