// MenuOpenCloseEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct MenuOpenCloseEvent {
    clib::BSFixedString menuName;             // 00  BSFixedString
    bool opening;                             // 08
    uint8_t pad09;                            // 09  std::uint8_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t
};

static_assert(sizeof(MenuOpenCloseEvent) == 0x10, "MenuOpenCloseEvent layout");
static_assert(offsetof(MenuOpenCloseEvent, menuName) == 0x00, "MenuOpenCloseEvent layout");
static_assert(offsetof(MenuOpenCloseEvent, opening) == 0x08, "MenuOpenCloseEvent layout");
static_assert(offsetof(MenuOpenCloseEvent, pad09) == 0x09, "MenuOpenCloseEvent layout");
static_assert(offsetof(MenuOpenCloseEvent, pad0A) == 0x0A, "MenuOpenCloseEvent layout");
static_assert(offsetof(MenuOpenCloseEvent, pad0C) == 0x0C, "MenuOpenCloseEvent layout");
