// hkpWorldRayCastCommand -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpWorldRayCastInput.h"

struct hkpWorldRayCastOutput;

struct hkpWorldRayCastCommand {
    hkpWorldRayCastInput rayInput;            // 00
    hkpWorldRayCastOutput* results;           // 30
    int32_t resultsCapacity;                  // 38
    int32_t numResultsOut;                    // 3C
    bool useCollector;                        // 40
    bool stopAfterFirstHit;                   // 41
    unsigned char _pad_42[0xE];
};

static_assert(sizeof(hkpWorldRayCastCommand) == 0x50, "hkpWorldRayCastCommand layout");
static_assert(offsetof(hkpWorldRayCastCommand, rayInput) == 0x00, "hkpWorldRayCastCommand layout");
static_assert(offsetof(hkpWorldRayCastCommand, results) == 0x30, "hkpWorldRayCastCommand layout");
static_assert(offsetof(hkpWorldRayCastCommand, resultsCapacity) == 0x38, "hkpWorldRayCastCommand layout");
static_assert(offsetof(hkpWorldRayCastCommand, numResultsOut) == 0x3C, "hkpWorldRayCastCommand layout");
static_assert(offsetof(hkpWorldRayCastCommand, useCollector) == 0x40, "hkpWorldRayCastCommand layout");
static_assert(offsetof(hkpWorldRayCastCommand, stopAfterFirstHit) == 0x41, "hkpWorldRayCastCommand layout");
