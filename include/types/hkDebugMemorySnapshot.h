// hkDebugMemorySnapshot -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkMemoryPointerInfo;

struct hkDebugMemorySnapshot {
    void* pointers;                           // 00
    hkMemoryPointerInfo* info;                // 08
    int32_t numPointers;                      // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkDebugMemorySnapshot) == 0x18, "hkDebugMemorySnapshot layout");
static_assert(offsetof(hkDebugMemorySnapshot, pointers) == 0x00, "hkDebugMemorySnapshot layout");
static_assert(offsetof(hkDebugMemorySnapshot, info) == 0x08, "hkDebugMemorySnapshot layout");
static_assert(offsetof(hkDebugMemorySnapshot, numPointers) == 0x10, "hkDebugMemorySnapshot layout");
