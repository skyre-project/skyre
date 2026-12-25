// hkKdTree -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkAabb.h"

struct hkKdTreeNode;
struct hkKdTreeProjectedEntry;

struct hkKdTree {
    clib::hkArrayOf<hkKdTreeNode> nodes;      // 00
    int32_t maxDepth;                         // 10
    int32_t numPrimitives;                    // 14
    int32_t numRegularNodes;                  // 18
    int32_t numReservedEmptyNodes;            // 1C
    clib::hkArrayOf<hkKdTreeProjectedEntry> projectedEntries; // 20
    hkAabb aabb;                              // 30
};

static_assert(sizeof(hkKdTree) == 0x50, "hkKdTree layout");
static_assert(offsetof(hkKdTree, nodes) == 0x00, "hkKdTree layout");
static_assert(offsetof(hkKdTree, maxDepth) == 0x10, "hkKdTree layout");
static_assert(offsetof(hkKdTree, numPrimitives) == 0x14, "hkKdTree layout");
static_assert(offsetof(hkKdTree, numRegularNodes) == 0x18, "hkKdTree layout");
static_assert(offsetof(hkKdTree, numReservedEmptyNodes) == 0x1C, "hkKdTree layout");
static_assert(offsetof(hkKdTree, projectedEntries) == 0x20, "hkKdTree layout");
static_assert(offsetof(hkKdTree, aabb) == 0x30, "hkKdTree layout");
