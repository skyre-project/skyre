// GRect_int -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GRect_int {
    int32_t unk00;                            // 00
    int32_t unk04;                            // 04
    int32_t unk08;                            // 08
    int32_t unk0C;                            // 0C
};

static_assert(sizeof(GRect_int) == 0x10, "GRect_int layout");
static_assert(offsetof(GRect_int, unk00) == 0x00, "GRect_int layout");
static_assert(offsetof(GRect_int, unk04) == 0x04, "GRect_int layout");
static_assert(offsetof(GRect_int, unk08) == 0x08, "GRect_int layout");
static_assert(offsetof(GRect_int, unk0C) == 0x0C, "GRect_int layout");
