// TESContainerChangedEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESContainerChangedEvent {
    uint32_t oldContainer;                    // 00  FormID
    uint32_t newContainer;                    // 04  FormID
    uint32_t baseObj;                         // 08  FormID
    int32_t itemCount;                        // 0C  std::int32_t
    uint32_t reference;                       // 10  ObjectRefHandle
    uint16_t uniqueID;                        // 14  std::uint16_t
    uint16_t pad16;                           // 16  std::uint16_t
};

static_assert(sizeof(TESContainerChangedEvent) == 0x18, "TESContainerChangedEvent layout");
static_assert(offsetof(TESContainerChangedEvent, oldContainer) == 0x00, "TESContainerChangedEvent layout");
static_assert(offsetof(TESContainerChangedEvent, newContainer) == 0x04, "TESContainerChangedEvent layout");
static_assert(offsetof(TESContainerChangedEvent, baseObj) == 0x08, "TESContainerChangedEvent layout");
static_assert(offsetof(TESContainerChangedEvent, itemCount) == 0x0C, "TESContainerChangedEvent layout");
static_assert(offsetof(TESContainerChangedEvent, reference) == 0x10, "TESContainerChangedEvent layout");
static_assert(offsetof(TESContainerChangedEvent, uniqueID) == 0x14, "TESContainerChangedEvent layout");
static_assert(offsetof(TESContainerChangedEvent, pad16) == 0x16, "TESContainerChangedEvent layout");
