// GASAsBroadcaster -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GASAsBroadcaster {
    unsigned char _pad_0[0x8];
    int32_t pRCC;                             // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    int32_t unk0C;                            // 0C
    unsigned char _pad_10[0x10];
    void* unk20;                              // 20
};

static_assert(sizeof(GASAsBroadcaster) == 0x28, "GASAsBroadcaster layout");
static_assert(offsetof(GASAsBroadcaster, pRCC) == 0x08, "GASAsBroadcaster layout");
static_assert(offsetof(GASAsBroadcaster, unk0C) == 0x0C, "GASAsBroadcaster layout");
static_assert(offsetof(GASAsBroadcaster, unk20) == 0x20, "GASAsBroadcaster layout");
