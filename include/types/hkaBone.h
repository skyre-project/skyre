// hkaBone -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270440), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkaBone {
    clib::hkStringPtr name;                   // 00
    bool lockTranslation;                     // 08
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(hkaBone) == 0x10, "hkaBone layout");
static_assert(offsetof(hkaBone, name) == 0x00, "hkaBone layout");
static_assert(offsetof(hkaBone, lockTranslation) == 0x08, "hkaBone layout");
