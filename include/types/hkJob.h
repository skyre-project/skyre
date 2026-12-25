// hkJob -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkJob {
    uint8_t jobSubType;                       // 00
    uint8_t jobType;                          // 01
    uint8_t jobSpuType;                       // 02
    unsigned char _pad_3[0x1];
    uint16_t size;                            // 04
    int16_t threadAffinity;                   // 06
    unsigned char _pad_8[0x8];
};

static_assert(sizeof(hkJob) == 0x10, "hkJob layout");
static_assert(offsetof(hkJob, jobSubType) == 0x00, "hkJob layout");
static_assert(offsetof(hkJob, jobType) == 0x01, "hkJob layout");
static_assert(offsetof(hkJob, jobSpuType) == 0x02, "hkJob layout");
static_assert(offsetof(hkJob, size) == 0x04, "hkJob layout");
static_assert(offsetof(hkJob, threadAffinity) == 0x06, "hkJob layout");
