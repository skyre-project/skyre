// hkTrackerTypeTreeNode -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkSubString.h"


struct hkTrackerTypeTreeNode {
    int32_t type;                             // 00
    unsigned char _pad_4[0x4];
    hkSubString name;                         // 08
    int32_t dimension;                        // 18
    unsigned char _pad_1C[0x4];
    hkTrackerTypeTreeNode* contains;          // 20
    hkTrackerTypeTreeNode* next;              // 28
};

static_assert(sizeof(hkTrackerTypeTreeNode) == 0x30, "hkTrackerTypeTreeNode layout");
static_assert(offsetof(hkTrackerTypeTreeNode, type) == 0x00, "hkTrackerTypeTreeNode layout");
static_assert(offsetof(hkTrackerTypeTreeNode, name) == 0x08, "hkTrackerTypeTreeNode layout");
static_assert(offsetof(hkTrackerTypeTreeNode, dimension) == 0x18, "hkTrackerTypeTreeNode layout");
static_assert(offsetof(hkTrackerTypeTreeNode, contains) == 0x20, "hkTrackerTypeTreeNode layout");
static_assert(offsetof(hkTrackerTypeTreeNode, next) == 0x28, "hkTrackerTypeTreeNode layout");
