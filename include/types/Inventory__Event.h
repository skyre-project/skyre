// Inventory::Event -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct InventoryEntryData;
struct TESObjectREFR;

struct Inventory__Event {
    TESObjectREFR* objRefr;                   // 00
    InventoryEntryData* entryData;            // 08
    int32_t newCount;                         // 10  std::int32_t
    int32_t prevCount;                        // 14  std::int32_t
};

static_assert(sizeof(Inventory__Event) == 0x18, "Inventory__Event layout");
static_assert(offsetof(Inventory__Event, objRefr) == 0x00, "Inventory__Event layout");
static_assert(offsetof(Inventory__Event, entryData) == 0x08, "Inventory__Event layout");
static_assert(offsetof(Inventory__Event, newCount) == 0x10, "Inventory__Event layout");
static_assert(offsetof(Inventory__Event, prevCount) == 0x14, "Inventory__Event layout");
