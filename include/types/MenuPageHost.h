// name: MenuPageHost  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415df490
// MenuPageHost -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MenuPageHost {
    unsigned char _pad_0[0x30];
    void* detailsPage;                        // 30  // src: GUESS (confidence: medium) (receiver of UI_detailsPage_SetItem)
    unsigned char _pad_38[0x58];
    int64_t unk90;                            // 90  std::int64_t
    void* entriesEnd;                         // 98  // src: GUESS (confidence: medium) (count is (this - value at 0x90) / 8 and the last entry is read just before it) (old: childWidget)
};

static_assert(sizeof(MenuPageHost) == 0xA0, "MenuPageHost layout");
static_assert(offsetof(MenuPageHost, detailsPage) == 0x30, "MenuPageHost layout");
static_assert(offsetof(MenuPageHost, unk90) == 0x90, "MenuPageHost layout");
static_assert(offsetof(MenuPageHost, entriesEnd) == 0x98, "MenuPageHost layout");
