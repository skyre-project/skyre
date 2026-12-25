// hkJobQueue::JobQueueEntry -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkJob=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkJob.h"


struct hkJobQueue__JobQueueEntry : public hkJob {
    uint8_t data[240];                        // 10
};

static_assert(sizeof(hkJobQueue__JobQueueEntry) == 0x100, "hkJobQueue__JobQueueEntry layout");
static_assert(offsetof(hkJobQueue__JobQueueEntry, data) == 0x10, "hkJobQueue__JobQueueEntry layout");
