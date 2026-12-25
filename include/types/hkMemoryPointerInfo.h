// hkMemoryPointerInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkMemoryPointerInfo {
    int32_t numBytes;                         // 00
    unsigned char _pad_4[0x4];
    uint64_t stackTraces[16];                 // 08
    int32_t numStackTrace;                    // 88
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(hkMemoryPointerInfo) == 0x90, "hkMemoryPointerInfo layout");
static_assert(offsetof(hkMemoryPointerInfo, numBytes) == 0x00, "hkMemoryPointerInfo layout");
static_assert(offsetof(hkMemoryPointerInfo, stackTraces) == 0x08, "hkMemoryPointerInfo layout");
static_assert(offsetof(hkMemoryPointerInfo, numStackTrace) == 0x88, "hkMemoryPointerInfo layout");
