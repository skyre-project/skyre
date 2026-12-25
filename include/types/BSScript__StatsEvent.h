// BSScript::StatsEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSScript__StatsEvent {
    uint32_t runningStacksCount;              // 00  std::uint32_t
    uint32_t suspendedStacksCount;            // 04  std::uint32_t
    uint32_t functionMsgCount;                // 08  std::uint32_t
    uint32_t detachedObjectCount;             // 0C  std::uint32_t
};

static_assert(sizeof(BSScript__StatsEvent) == 0x10, "BSScript__StatsEvent layout");
static_assert(offsetof(BSScript__StatsEvent, runningStacksCount) == 0x00, "BSScript__StatsEvent layout");
static_assert(offsetof(BSScript__StatsEvent, suspendedStacksCount) == 0x04, "BSScript__StatsEvent layout");
static_assert(offsetof(BSScript__StatsEvent, functionMsgCount) == 0x08, "BSScript__StatsEvent layout");
static_assert(offsetof(BSScript__StatsEvent, detachedObjectCount) == 0x0C, "BSScript__StatsEvent layout");
