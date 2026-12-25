// hkpPoweredChainMapper::LinkInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432664a0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpConstraintInstance;

struct hkpPoweredChainMapper__LinkInfo {
    int32_t firstTargetIdx;                   // 00
    int32_t numTargets;                       // 04
    hkpConstraintInstance* limitConstraint;   // 08
};

static_assert(sizeof(hkpPoweredChainMapper__LinkInfo) == 0x10, "hkpPoweredChainMapper__LinkInfo layout");
static_assert(offsetof(hkpPoweredChainMapper__LinkInfo, firstTargetIdx) == 0x00, "hkpPoweredChainMapper__LinkInfo layout");
static_assert(offsetof(hkpPoweredChainMapper__LinkInfo, numTargets) == 0x04, "hkpPoweredChainMapper__LinkInfo layout");
static_assert(offsetof(hkpPoweredChainMapper__LinkInfo, limitConstraint) == 0x08, "hkpPoweredChainMapper__LinkInfo layout");
