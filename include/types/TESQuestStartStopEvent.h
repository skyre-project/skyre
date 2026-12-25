// TESQuestStartStopEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESQuestStartStopEvent {
    uint32_t formID;                          // 00  FormID
    bool started;                             // 04
    bool failed;                              // 05
    uint16_t pad06;                           // 06  std::uint16_t
};

static_assert(sizeof(TESQuestStartStopEvent) == 0x8, "TESQuestStartStopEvent layout");
static_assert(offsetof(TESQuestStartStopEvent, formID) == 0x00, "TESQuestStartStopEvent layout");
static_assert(offsetof(TESQuestStartStopEvent, started) == 0x04, "TESQuestStartStopEvent layout");
static_assert(offsetof(TESQuestStartStopEvent, failed) == 0x05, "TESQuestStartStopEvent layout");
static_assert(offsetof(TESQuestStartStopEvent, pad06) == 0x06, "TESQuestStartStopEvent layout");
