// hkThread -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkThread {
    void* thread;                             // 00
    uint64_t threadId;                        // 08
};

static_assert(sizeof(hkThread) == 0x10, "hkThread layout");
static_assert(offsetof(hkThread, thread) == 0x00, "hkThread layout");
static_assert(offsetof(hkThread, threadId) == 0x08, "hkThread layout");
