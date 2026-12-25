// hkVisualDebuggerTrackedObject -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkClass;

struct hkVisualDebuggerTrackedObject {
    void* ptr;                                // 00
    hkClass* class_;                          // 08
    uint64_t tag;                             // 10
};

static_assert(sizeof(hkVisualDebuggerTrackedObject) == 0x18, "hkVisualDebuggerTrackedObject layout");
static_assert(offsetof(hkVisualDebuggerTrackedObject, ptr) == 0x00, "hkVisualDebuggerTrackedObject layout");
static_assert(offsetof(hkVisualDebuggerTrackedObject, class_) == 0x08, "hkVisualDebuggerTrackedObject layout");
static_assert(offsetof(hkVisualDebuggerTrackedObject, tag) == 0x10, "hkVisualDebuggerTrackedObject layout");
