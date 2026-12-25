// GWaitConditionImpl -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 4 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GWaitConditionImpl {
    unsigned char _pad_0[0x28];
    void* unk28;                              // 28
    void* unk30;                              // 30
    void* unk38;                              // 38
};

static_assert(sizeof(GWaitConditionImpl) == 0x40, "GWaitConditionImpl layout");
static_assert(offsetof(GWaitConditionImpl, unk28) == 0x28, "GWaitConditionImpl layout");
static_assert(offsetof(GWaitConditionImpl, unk30) == 0x30, "GWaitConditionImpl layout");
static_assert(offsetof(GWaitConditionImpl, unk38) == 0x38, "GWaitConditionImpl layout");
