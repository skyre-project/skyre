// hkJobQueue::CustomJobType -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkJobQueue__CustomJobType {
    int32_t jobType;                          // 00
    uint8_t jobSubType;                       // 04
    uint8_t queueId;                          // 05
    unsigned char _pad_6[0x2];
};

static_assert(sizeof(hkJobQueue__CustomJobType) == 0x8, "hkJobQueue__CustomJobType layout");
static_assert(offsetof(hkJobQueue__CustomJobType, jobType) == 0x00, "hkJobQueue__CustomJobType layout");
static_assert(offsetof(hkJobQueue__CustomJobType, jobSubType) == 0x04, "hkJobQueue__CustomJobType layout");
static_assert(offsetof(hkJobQueue__CustomJobType, queueId) == 0x05, "hkJobQueue__CustomJobType layout");
