// hkTrackerLayoutHandler::ReferenceInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkTrackerTypeTreeNode;

struct hkTrackerLayoutHandler__ReferenceInfo {
    hkTrackerTypeTreeNode* type;              // 00
    int32_t numMembers;                       // 08
    unsigned char _pad_C[0x4];
    void* start;                              // 10
    uint64_t usedSize;                        // 18
};

static_assert(sizeof(hkTrackerLayoutHandler__ReferenceInfo) == 0x20, "hkTrackerLayoutHandler__ReferenceInfo layout");
static_assert(offsetof(hkTrackerLayoutHandler__ReferenceInfo, type) == 0x00, "hkTrackerLayoutHandler__ReferenceInfo layout");
static_assert(offsetof(hkTrackerLayoutHandler__ReferenceInfo, numMembers) == 0x08, "hkTrackerLayoutHandler__ReferenceInfo layout");
static_assert(offsetof(hkTrackerLayoutHandler__ReferenceInfo, start) == 0x10, "hkTrackerLayoutHandler__ReferenceInfo layout");
static_assert(offsetof(hkTrackerLayoutHandler__ReferenceInfo, usedSize) == 0x18, "hkTrackerLayoutHandler__ReferenceInfo layout");
