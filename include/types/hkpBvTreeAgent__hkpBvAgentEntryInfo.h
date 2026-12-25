// hkpBvTreeAgent::hkpBvAgentEntryInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpCollisionAgent;

struct hkpBvTreeAgent__hkpBvAgentEntryInfo {
    uint32_t key;                             // 00
    int32_t userInfo;                         // 04
    hkpCollisionAgent* collisionAgent;        // 08
};

static_assert(sizeof(hkpBvTreeAgent__hkpBvAgentEntryInfo) == 0x10, "hkpBvTreeAgent__hkpBvAgentEntryInfo layout");
static_assert(offsetof(hkpBvTreeAgent__hkpBvAgentEntryInfo, key) == 0x00, "hkpBvTreeAgent__hkpBvAgentEntryInfo layout");
static_assert(offsetof(hkpBvTreeAgent__hkpBvAgentEntryInfo, userInfo) == 0x04, "hkpBvTreeAgent__hkpBvAgentEntryInfo layout");
static_assert(offsetof(hkpBvTreeAgent__hkpBvAgentEntryInfo, collisionAgent) == 0x08, "hkpBvTreeAgent__hkpBvAgentEntryInfo layout");
