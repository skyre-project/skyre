// hkPostFinishAttribute -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b0c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkPostFinishAttribute {
    void* postFinishFunction;                 // 00
};

static_assert(sizeof(hkPostFinishAttribute) == 0x8, "hkPostFinishAttribute layout");
static_assert(offsetof(hkPostFinishAttribute, postFinishFunction) == 0x00, "hkPostFinishAttribute layout");
