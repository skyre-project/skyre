// hkbCharacterDataCharacterControllerInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c070), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpCharacterControllerCinfo;

struct hkbCharacterDataCharacterControllerInfo {
    float capsuleHeight;                      // 00
    float capsuleRadius;                      // 04
    uint32_t collisionFilterInfo;             // 08
    unsigned char _pad_C[0x4];
    hkpCharacterControllerCinfo* characterControllerCinfo; // 10
};

static_assert(sizeof(hkbCharacterDataCharacterControllerInfo) == 0x18, "hkbCharacterDataCharacterControllerInfo layout");
static_assert(offsetof(hkbCharacterDataCharacterControllerInfo, capsuleHeight) == 0x00, "hkbCharacterDataCharacterControllerInfo layout");
static_assert(offsetof(hkbCharacterDataCharacterControllerInfo, capsuleRadius) == 0x04, "hkbCharacterDataCharacterControllerInfo layout");
static_assert(offsetof(hkbCharacterDataCharacterControllerInfo, collisionFilterInfo) == 0x08, "hkbCharacterDataCharacterControllerInfo layout");
static_assert(offsetof(hkbCharacterDataCharacterControllerInfo, characterControllerCinfo) == 0x10, "hkbCharacterDataCharacterControllerInfo layout");
