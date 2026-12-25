// hkbFootIkControlData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e400), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkbFootIkGains.h"


struct hkbFootIkControlData {
    hkbFootIkGains gains;                     // 00
};

static_assert(sizeof(hkbFootIkControlData) == 0x30, "hkbFootIkControlData layout");
static_assert(offsetof(hkbFootIkControlData, gains) == 0x00, "hkbFootIkControlData layout");
