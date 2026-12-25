// TESQuestInitEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESQuestInitEvent {
    uint32_t formID;                          // 00  FormID
};

static_assert(sizeof(TESQuestInitEvent) == 0x4, "TESQuestInitEvent layout");
static_assert(offsetof(TESQuestInitEvent, formID) == 0x00, "TESQuestInitEvent layout");
