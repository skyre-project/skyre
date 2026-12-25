// hkbEvent -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c650), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkbEventBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkbEventBase.h"


struct hkbEvent : public hkbEventBase {
    void* sender;                             // 10
};

static_assert(sizeof(hkbEvent) == 0x18, "hkbEvent layout");
static_assert(offsetof(hkbEvent, sender) == 0x10, "hkbEvent layout");
