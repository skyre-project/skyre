// hkKdTreeRayCastBundleCommand -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpWorldRayCastInput.h"

struct hkpWorldRayCastOutput;

struct hkKdTreeRayCastBundleCommand {
    hkpWorldRayCastInput rayInput[4];         // 00
    bool stopAfterFirstHit;                   // C0
    unsigned char _pad_C1[0x7];
    hkpWorldRayCastOutput* results;           // C8
    int32_t numResultsOut[4];                 // D0
};

static_assert(sizeof(hkKdTreeRayCastBundleCommand) == 0xE0, "hkKdTreeRayCastBundleCommand layout");
static_assert(offsetof(hkKdTreeRayCastBundleCommand, rayInput) == 0x00, "hkKdTreeRayCastBundleCommand layout");
static_assert(offsetof(hkKdTreeRayCastBundleCommand, stopAfterFirstHit) == 0xC0, "hkKdTreeRayCastBundleCommand layout");
static_assert(offsetof(hkKdTreeRayCastBundleCommand, results) == 0xC8, "hkKdTreeRayCastBundleCommand layout");
static_assert(offsetof(hkKdTreeRayCastBundleCommand, numResultsOut) == 0xD0, "hkKdTreeRayCastBundleCommand layout");
