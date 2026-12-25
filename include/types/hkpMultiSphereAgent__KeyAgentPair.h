// hkpMultiSphereAgent::KeyAgentPair -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpCollisionAgent;

struct hkpMultiSphereAgent__KeyAgentPair {
    uint32_t key;                             // 00
    unsigned char _pad_4[0x4];
    hkpCollisionAgent* agent;                 // 08
};

static_assert(sizeof(hkpMultiSphereAgent__KeyAgentPair) == 0x10, "hkpMultiSphereAgent__KeyAgentPair layout");
static_assert(offsetof(hkpMultiSphereAgent__KeyAgentPair, key) == 0x00, "hkpMultiSphereAgent__KeyAgentPair layout");
static_assert(offsetof(hkpMultiSphereAgent__KeyAgentPair, agent) == 0x08, "hkpMultiSphereAgent__KeyAgentPair layout");
