// hkpAgentEntry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpAgentEntry {
    uint8_t streamCommand;                    // 00
    uint8_t agentType;                        // 01
    uint8_t numContactPoints;                 // 02
    uint8_t size;                             // 03
};

static_assert(sizeof(hkpAgentEntry) == 0x4, "hkpAgentEntry layout");
static_assert(offsetof(hkpAgentEntry, streamCommand) == 0x00, "hkpAgentEntry layout");
static_assert(offsetof(hkpAgentEntry, agentType) == 0x01, "hkpAgentEntry layout");
static_assert(offsetof(hkpAgentEntry, numContactPoints) == 0x02, "hkpAgentEntry layout");
static_assert(offsetof(hkpAgentEntry, size) == 0x03, "hkpAgentEntry layout");
