// hkTrackerSnapshot -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkStackTracer__CallTree.h"

struct hkDefaultMemoryTracker__ClassAlloc;
struct hkTrackerSnapshot__Allocation;

struct hkTrackerSnapshot {
    clib::hkArrayOf<hkDefaultMemoryTracker__ClassAlloc> classAllocations; // 00
    clib::hkArrayOf<hkTrackerSnapshot__Allocation> allocations; // 10
    hkStackTracer__CallTree callTree;         // 20
    bool isInitialized;                       // 40
    unsigned char _pad_41[0x7];
};

static_assert(sizeof(hkTrackerSnapshot) == 0x48, "hkTrackerSnapshot layout");
static_assert(offsetof(hkTrackerSnapshot, classAllocations) == 0x00, "hkTrackerSnapshot layout");
static_assert(offsetof(hkTrackerSnapshot, allocations) == 0x10, "hkTrackerSnapshot layout");
static_assert(offsetof(hkTrackerSnapshot, callTree) == 0x20, "hkTrackerSnapshot layout");
static_assert(offsetof(hkTrackerSnapshot, isInitialized) == 0x40, "hkTrackerSnapshot layout");
