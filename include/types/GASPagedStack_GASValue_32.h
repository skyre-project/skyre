// GASPagedStack_GASValue_32 -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GASPagedStack_GASValue_32 {
    int64_t pCurrent;                         // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    int64_t pPageStart;                       // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    int64_t pPageEnd;                         // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    int64_t pPrevPageTop;                     // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    int64_t Pages_Data;                       // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    int64_t Pages_Size;                       // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    int64_t Pages_Policy_Capacity;            // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    int64_t pReserved;                        // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
};

static_assert(sizeof(GASPagedStack_GASValue_32) == 0x40, "GASPagedStack_GASValue_32 layout");
static_assert(offsetof(GASPagedStack_GASValue_32, pCurrent) == 0x00, "GASPagedStack_GASValue_32 layout");
static_assert(offsetof(GASPagedStack_GASValue_32, pPageStart) == 0x08, "GASPagedStack_GASValue_32 layout");
static_assert(offsetof(GASPagedStack_GASValue_32, pPageEnd) == 0x10, "GASPagedStack_GASValue_32 layout");
static_assert(offsetof(GASPagedStack_GASValue_32, pPrevPageTop) == 0x18, "GASPagedStack_GASValue_32 layout");
static_assert(offsetof(GASPagedStack_GASValue_32, Pages_Data) == 0x20, "GASPagedStack_GASValue_32 layout");
static_assert(offsetof(GASPagedStack_GASValue_32, Pages_Size) == 0x28, "GASPagedStack_GASValue_32 layout");
static_assert(offsetof(GASPagedStack_GASValue_32, Pages_Policy_Capacity) == 0x30, "GASPagedStack_GASValue_32 layout");
static_assert(offsetof(GASPagedStack_GASValue_32, pReserved) == 0x38, "GASPagedStack_GASValue_32 layout");
