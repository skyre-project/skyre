// ItemCrafted::Event -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESForm;

struct ItemCrafted__Event {
    TESForm* item;                            // 00
    bool isNewItem;                           // 08  // src: GUESS (confidence: medium) (true counts the item as made, false as improved)
    bool unk09;                               // 09
    bool unk0A;                               // 0A
    uint8_t pad0B;                            // 0B  std::uint8_t
    uint32_t pad0C;                           // 0C  std::uint32_t
};

static_assert(sizeof(ItemCrafted__Event) == 0x10, "ItemCrafted__Event layout");
static_assert(offsetof(ItemCrafted__Event, item) == 0x00, "ItemCrafted__Event layout");
static_assert(offsetof(ItemCrafted__Event, isNewItem) == 0x08, "ItemCrafted__Event layout");
static_assert(offsetof(ItemCrafted__Event, unk09) == 0x09, "ItemCrafted__Event layout");
static_assert(offsetof(ItemCrafted__Event, unk0A) == 0x0A, "ItemCrafted__Event layout");
static_assert(offsetof(ItemCrafted__Event, pad0B) == 0x0B, "ItemCrafted__Event layout");
static_assert(offsetof(ItemCrafted__Event, pad0C) == 0x0C, "ItemCrafted__Event layout");
