// GFileStat -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 2 accesses of the 1 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFileStat {
    int64_t ModifyTime;                       // 00
    int64_t AccessTime;                       // 08
    int64_t FileSize;                         // 10
};

static_assert(sizeof(GFileStat) == 0x18, "GFileStat layout");
static_assert(offsetof(GFileStat, ModifyTime) == 0x00, "GFileStat layout");
static_assert(offsetof(GFileStat, AccessTime) == 0x08, "GFileStat layout");
static_assert(offsetof(GFileStat, FileSize) == 0x10, "GFileStat layout");
