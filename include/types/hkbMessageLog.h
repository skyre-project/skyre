// hkbMessageLog -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432608c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbMessageLog {
    void* messages;                           // 00
    int32_t maxMessages;                      // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkbMessageLog) == 0x10, "hkbMessageLog layout");
static_assert(offsetof(hkbMessageLog, messages) == 0x00, "hkbMessageLog layout");
static_assert(offsetof(hkbMessageLog, maxMessages) == 0x08, "hkbMessageLog layout");
