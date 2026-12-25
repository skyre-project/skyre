// TESQuestStageEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESQuestStageEvent {
    void* finishedCallback;                   // 00
    uint32_t formID;                          // 08  FormID
    uint16_t stage;                           // 0C  std::uint16_t
    uint8_t itemIndex;                        // 0E  std::uint8_t
    uint8_t pad0F;                            // 0F  std::uint8_t
};

static_assert(sizeof(TESQuestStageEvent) == 0x10, "TESQuestStageEvent layout");
static_assert(offsetof(TESQuestStageEvent, finishedCallback) == 0x00, "TESQuestStageEvent layout");
static_assert(offsetof(TESQuestStageEvent, formID) == 0x08, "TESQuestStageEvent layout");
static_assert(offsetof(TESQuestStageEvent, stage) == 0x0C, "TESQuestStageEvent layout");
static_assert(offsetof(TESQuestStageEvent, itemIndex) == 0x0E, "TESQuestStageEvent layout");
static_assert(offsetof(TESQuestStageEvent, pad0F) == 0x0F, "TESQuestStageEvent layout");
