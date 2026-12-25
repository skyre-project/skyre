// hkJobQueue::CustomJobTypeSetup -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkJobQueue__CustomJobTypeSetup {
    int32_t jobType;                          // 00
    uint8_t jobSubType;                       // 04
    unsigned char _pad_5[0x3];
    int32_t threadId;                         // 08
};

static_assert(sizeof(hkJobQueue__CustomJobTypeSetup) == 0xC, "hkJobQueue__CustomJobTypeSetup layout");
static_assert(offsetof(hkJobQueue__CustomJobTypeSetup, jobType) == 0x00, "hkJobQueue__CustomJobTypeSetup layout");
static_assert(offsetof(hkJobQueue__CustomJobTypeSetup, jobSubType) == 0x04, "hkJobQueue__CustomJobTypeSetup layout");
static_assert(offsetof(hkJobQueue__CustomJobTypeSetup, threadId) == 0x08, "hkJobQueue__CustomJobTypeSetup layout");
