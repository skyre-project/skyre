// hkWorldMemoryAvailableWatchDog::MemUsageInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpSimulationIsland;

struct hkWorldMemoryAvailableWatchDog__MemUsageInfo {
    int32_t maxRuntimeBlockSize;              // 00
    int32_t sumRuntimeBlockSize;              // 04
    hkpSimulationIsland* largestSimulationIsland; // 08
};

static_assert(sizeof(hkWorldMemoryAvailableWatchDog__MemUsageInfo) == 0x10, "hkWorldMemoryAvailableWatchDog__MemUsageInfo layout");
static_assert(offsetof(hkWorldMemoryAvailableWatchDog__MemUsageInfo, maxRuntimeBlockSize) == 0x00, "hkWorldMemoryAvailableWatchDog__MemUsageInfo layout");
static_assert(offsetof(hkWorldMemoryAvailableWatchDog__MemUsageInfo, sumRuntimeBlockSize) == 0x04, "hkWorldMemoryAvailableWatchDog__MemUsageInfo layout");
static_assert(offsetof(hkWorldMemoryAvailableWatchDog__MemUsageInfo, largestSimulationIsland) == 0x08, "hkWorldMemoryAvailableWatchDog__MemUsageInfo layout");
