// GPoint_float -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 9 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix; 6 offsets that the accesses use with different sizes or overlapping stay unnamed.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GPoint_float {
    unsigned char _pad_0[0x18];
    float unk18;                              // 18
    float unk1C;                              // 1C
};

static_assert(sizeof(GPoint_float) == 0x20, "GPoint_float layout");
static_assert(offsetof(GPoint_float, unk18) == 0x18, "GPoint_float layout");
static_assert(offsetof(GPoint_float, unk1C) == 0x1C, "GPoint_float layout");
