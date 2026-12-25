// TESUniqueIDChangeEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESUniqueIDChangeEvent {
    uint32_t oldBaseID;                       // 00  FormID
    uint32_t newBaseID;                       // 04  FormID
    uint32_t objectID;                        // 08  FormID
    uint16_t oldUniqueID;                     // 0C  std::uint16_t
    uint16_t newUniqueID;                     // 0E  std::uint16_t
};

static_assert(sizeof(TESUniqueIDChangeEvent) == 0x10, "TESUniqueIDChangeEvent layout");
static_assert(offsetof(TESUniqueIDChangeEvent, oldBaseID) == 0x00, "TESUniqueIDChangeEvent layout");
static_assert(offsetof(TESUniqueIDChangeEvent, newBaseID) == 0x04, "TESUniqueIDChangeEvent layout");
static_assert(offsetof(TESUniqueIDChangeEvent, objectID) == 0x08, "TESUniqueIDChangeEvent layout");
static_assert(offsetof(TESUniqueIDChangeEvent, oldUniqueID) == 0x0C, "TESUniqueIDChangeEvent layout");
static_assert(offsetof(TESUniqueIDChangeEvent, newUniqueID) == 0x0E, "TESUniqueIDChangeEvent layout");
