// GRect_double -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GRect_double {
    double unk00;                             // 00
    double unk08;                             // 08
    double unk10;                             // 10
    double unk18;                             // 18
};

static_assert(sizeof(GRect_double) == 0x20, "GRect_double layout");
static_assert(offsetof(GRect_double, unk00) == 0x00, "GRect_double layout");
static_assert(offsetof(GRect_double, unk08) == 0x08, "GRect_double layout");
static_assert(offsetof(GRect_double, unk10) == 0x10, "GRect_double layout");
static_assert(offsetof(GRect_double, unk18) == 0x18, "GRect_double layout");
