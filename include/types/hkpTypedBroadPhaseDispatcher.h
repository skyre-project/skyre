// hkpTypedBroadPhaseDispatcher -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpNullBroadPhaseListener.h"

struct hkpBroadPhaseListener;

struct hkpTypedBroadPhaseDispatcher {
    hkpBroadPhaseListener* broadPhaseListeners[8][8]; // 00
    hkpNullBroadPhaseListener nullBroadPhaseListener; // 200
};

static_assert(sizeof(hkpTypedBroadPhaseDispatcher) == 0x218, "hkpTypedBroadPhaseDispatcher layout");
static_assert(offsetof(hkpTypedBroadPhaseDispatcher, nullBroadPhaseListener) == 0x200, "hkpTypedBroadPhaseDispatcher layout");
