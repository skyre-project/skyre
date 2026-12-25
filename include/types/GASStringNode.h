// GASStringNode -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GASStringNode {
    void* pData;                              // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    void* pLower;                             // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    int32_t RefCount;                         // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint32_t HashFlags;                       // 14  // src: SCALEFORM_SDK +0x14 (old: unk14)
    uint32_t Size;                            // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(GASStringNode) == 0x20, "GASStringNode layout");
static_assert(offsetof(GASStringNode, pData) == 0x00, "GASStringNode layout");
static_assert(offsetof(GASStringNode, pLower) == 0x08, "GASStringNode layout");
static_assert(offsetof(GASStringNode, RefCount) == 0x10, "GASStringNode layout");
static_assert(offsetof(GASStringNode, HashFlags) == 0x14, "GASStringNode layout");
static_assert(offsetof(GASStringNode, Size) == 0x18, "GASStringNode layout");
