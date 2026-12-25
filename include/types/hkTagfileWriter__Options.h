// hkTagfileWriter::Options -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkTagfileWriter__Options {
    bool verbose;                             // 00
    bool exact;                               // 01
    bool writeSerializeIgnored;               // 02
};

static_assert(sizeof(hkTagfileWriter__Options) == 0x3, "hkTagfileWriter__Options layout");
static_assert(offsetof(hkTagfileWriter__Options, verbose) == 0x00, "hkTagfileWriter__Options layout");
static_assert(offsetof(hkTagfileWriter__Options, exact) == 0x01, "hkTagfileWriter__Options layout");
static_assert(offsetof(hkTagfileWriter__Options, writeSerializeIgnored) == 0x02, "hkTagfileWriter__Options layout");
