// hkStopwatch -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkStopwatch {
    uint64_t ticks_at_start;                  // 00
    uint64_t ticks_total;                     // 08
    uint64_t ticks_at_split;                  // 10
    uint64_t split_total;                     // 18
    bool running_flag;                        // 20
    unsigned char _pad_21[0x3];
    int32_t num_timings;                      // 24
    char* name;                               // 28
};

static_assert(sizeof(hkStopwatch) == 0x30, "hkStopwatch layout");
static_assert(offsetof(hkStopwatch, ticks_at_start) == 0x00, "hkStopwatch layout");
static_assert(offsetof(hkStopwatch, ticks_total) == 0x08, "hkStopwatch layout");
static_assert(offsetof(hkStopwatch, ticks_at_split) == 0x10, "hkStopwatch layout");
static_assert(offsetof(hkStopwatch, split_total) == 0x18, "hkStopwatch layout");
static_assert(offsetof(hkStopwatch, running_flag) == 0x20, "hkStopwatch layout");
static_assert(offsetof(hkStopwatch, num_timings) == 0x24, "hkStopwatch layout");
static_assert(offsetof(hkStopwatch, name) == 0x28, "hkStopwatch layout");
