// hkpBroadPhaseHandlePair -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpBroadPhaseHandle;

struct hkpBroadPhaseHandlePair {
    hkpBroadPhaseHandle* a;                   // 00
    hkpBroadPhaseHandle* b;                   // 08
};

static_assert(sizeof(hkpBroadPhaseHandlePair) == 0x10, "hkpBroadPhaseHandlePair layout");
static_assert(offsetof(hkpBroadPhaseHandlePair, a) == 0x00, "hkpBroadPhaseHandlePair layout");
static_assert(offsetof(hkpBroadPhaseHandlePair, b) == 0x08, "hkpBroadPhaseHandlePair layout");
