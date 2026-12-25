// hkpTriggerVolume::EventInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265e90), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpRigidBody;

struct hkpTriggerVolume__EventInfo {
    uint64_t sortValue;                       // 00
    hkpRigidBody* body;                       // 08
    int32_t operation;                        // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkpTriggerVolume__EventInfo) == 0x18, "hkpTriggerVolume__EventInfo layout");
static_assert(offsetof(hkpTriggerVolume__EventInfo, sortValue) == 0x00, "hkpTriggerVolume__EventInfo layout");
static_assert(offsetof(hkpTriggerVolume__EventInfo, body) == 0x08, "hkpTriggerVolume__EventInfo layout");
static_assert(offsetof(hkpTriggerVolume__EventInfo, operation) == 0x10, "hkpTriggerVolume__EventInfo layout");
