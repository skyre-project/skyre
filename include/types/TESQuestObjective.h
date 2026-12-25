// name: TESQuestObjective  // src: GUESS (confidence: high) (Haiku naming from its users' functions and variables); placeholder was Struct_140361c70
// TESQuestObjective -- a plain struct, found by its use: the same objects reach
// variables of 12 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 12 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESQuestObjective {
    unsigned char _pad_0[0x1F];
    uint8_t flags;                            // 1F  std::uint8_t  // src: GUESS (confidence: high) +0x1F (old: unk1F)
};

static_assert(sizeof(TESQuestObjective) == 0x20, "TESQuestObjective layout");
static_assert(offsetof(TESQuestObjective, flags) == 0x1F, "TESQuestObjective layout");
