// hkpProcessCollisionOutput::ContactRef -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpAgentEntry;
struct hkpProcessCdPoint;

struct hkpProcessCollisionOutput__ContactRef {
    hkpProcessCdPoint* contactPoint;          // 00
    hkpAgentEntry* agentEntry;                // 08
    void* agentData;                          // 10
};

static_assert(sizeof(hkpProcessCollisionOutput__ContactRef) == 0x18, "hkpProcessCollisionOutput__ContactRef layout");
static_assert(offsetof(hkpProcessCollisionOutput__ContactRef, contactPoint) == 0x00, "hkpProcessCollisionOutput__ContactRef layout");
static_assert(offsetof(hkpProcessCollisionOutput__ContactRef, agentEntry) == 0x08, "hkpProcessCollisionOutput__ContactRef layout");
static_assert(offsetof(hkpProcessCollisionOutput__ContactRef, agentData) == 0x10, "hkpProcessCollisionOutput__ContactRef layout");
