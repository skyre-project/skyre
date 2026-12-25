// hkJobQueue::JobQueueEntryInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkJobQueue__JobQueueEntry.h"


struct hkJobQueue__JobQueueEntryInput {
    uint32_t jobPriority;                     // 00
    unsigned char _pad_4[0xC];
    hkJobQueue__JobQueueEntry job;            // 10
};

static_assert(sizeof(hkJobQueue__JobQueueEntryInput) == 0x110, "hkJobQueue__JobQueueEntryInput layout");
static_assert(offsetof(hkJobQueue__JobQueueEntryInput, jobPriority) == 0x00, "hkJobQueue__JobQueueEntryInput layout");
static_assert(offsetof(hkJobQueue__JobQueueEntryInput, job) == 0x10, "hkJobQueue__JobQueueEntryInput layout");
