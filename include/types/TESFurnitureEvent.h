// TESFurnitureEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESFurnitureEvent {
    TESObjectREFR* actor;                     // 00  NiPointer<TESObjectREFR>
    TESObjectREFR* targetFurniture;           // 08  NiPointer<TESObjectREFR>
    uint32_t type;                            // 10  REX::TEnumSet<FurnitureEventType, std::uint32_t>
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(TESFurnitureEvent) == 0x18, "TESFurnitureEvent layout");
static_assert(offsetof(TESFurnitureEvent, actor) == 0x00, "TESFurnitureEvent layout");
static_assert(offsetof(TESFurnitureEvent, targetFurniture) == 0x08, "TESFurnitureEvent layout");
static_assert(offsetof(TESFurnitureEvent, type) == 0x10, "TESFurnitureEvent layout");
