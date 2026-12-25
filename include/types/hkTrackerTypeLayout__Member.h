// hkTrackerTypeLayout::Member -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkTrackerTypeTreeNode;

struct hkTrackerTypeLayout__Member {
    hkTrackerTypeTreeNode* type;              // 00
    uint16_t offset;                          // 08
    uint16_t size;                            // 0A
    unsigned char _pad_C[0x4];
    char* name;                               // 10
    int32_t flags;                            // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(hkTrackerTypeLayout__Member) == 0x20, "hkTrackerTypeLayout__Member layout");
static_assert(offsetof(hkTrackerTypeLayout__Member, type) == 0x00, "hkTrackerTypeLayout__Member layout");
static_assert(offsetof(hkTrackerTypeLayout__Member, offset) == 0x08, "hkTrackerTypeLayout__Member layout");
static_assert(offsetof(hkTrackerTypeLayout__Member, size) == 0x0A, "hkTrackerTypeLayout__Member layout");
static_assert(offsetof(hkTrackerTypeLayout__Member, name) == 0x10, "hkTrackerTypeLayout__Member layout");
static_assert(offsetof(hkTrackerTypeLayout__Member, flags) == 0x18, "hkTrackerTypeLayout__Member layout");
