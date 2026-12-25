// name: MenuItemEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140952080
// MenuItemEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MenuItemEntry {
    void* item;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int32_t count;                            // 08  std::int32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* extraData;                          // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
};

static_assert(sizeof(MenuItemEntry) == 0x18, "MenuItemEntry layout");
static_assert(offsetof(MenuItemEntry, item) == 0x00, "MenuItemEntry layout");
static_assert(offsetof(MenuItemEntry, count) == 0x08, "MenuItemEntry layout");
static_assert(offsetof(MenuItemEntry, extraData) == 0x10, "MenuItemEntry layout");
