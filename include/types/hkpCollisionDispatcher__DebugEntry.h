// hkpCollisionDispatcher::DebugEntry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpCollisionDispatcher__DebugEntry {
    char typeA;                               // 00
    char typeB;                               // 01
    char priority;                            // 02
};

static_assert(sizeof(hkpCollisionDispatcher__DebugEntry) == 0x3, "hkpCollisionDispatcher__DebugEntry layout");
static_assert(offsetof(hkpCollisionDispatcher__DebugEntry, typeA) == 0x00, "hkpCollisionDispatcher__DebugEntry layout");
static_assert(offsetof(hkpCollisionDispatcher__DebugEntry, typeB) == 0x01, "hkpCollisionDispatcher__DebugEntry layout");
static_assert(offsetof(hkpCollisionDispatcher__DebugEntry, priority) == 0x02, "hkpCollisionDispatcher__DebugEntry layout");
