// TESFormDeleteEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESFormDeleteEvent {
    uint32_t formID;                          // 00  FormID
    uint32_t pad04;                           // 04  std::uint32_t
};

static_assert(sizeof(TESFormDeleteEvent) == 0x8, "TESFormDeleteEvent layout");
static_assert(offsetof(TESFormDeleteEvent, formID) == 0x00, "TESFormDeleteEvent layout");
static_assert(offsetof(TESFormDeleteEvent, pad04) == 0x04, "TESFormDeleteEvent layout");
