// GTessellator__BaseLineType -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GTessellator__BaseLineType {
    unsigned char _pad_0[0x4];
    uint32_t styleLeft;                       // 04  // src: SCALEFORM_SDK +0x4 (old: unk04)
    uint32_t vertexLeft;                      // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint32_t vertexRight;                     // 0C  // src: SCALEFORM_SDK +0xC (old: unk0C)
    uint32_t firstChain;                      // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint32_t numChains;                       // 14  // src: SCALEFORM_SDK +0x14 (old: unk14)
    uint32_t leftAbove;                       // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(GTessellator__BaseLineType) == 0x20, "GTessellator__BaseLineType layout");
static_assert(offsetof(GTessellator__BaseLineType, styleLeft) == 0x04, "GTessellator__BaseLineType layout");
static_assert(offsetof(GTessellator__BaseLineType, vertexLeft) == 0x08, "GTessellator__BaseLineType layout");
static_assert(offsetof(GTessellator__BaseLineType, vertexRight) == 0x0C, "GTessellator__BaseLineType layout");
static_assert(offsetof(GTessellator__BaseLineType, firstChain) == 0x10, "GTessellator__BaseLineType layout");
static_assert(offsetof(GTessellator__BaseLineType, numChains) == 0x14, "GTessellator__BaseLineType layout");
static_assert(offsetof(GTessellator__BaseLineType, leftAbove) == 0x18, "GTessellator__BaseLineType layout");
