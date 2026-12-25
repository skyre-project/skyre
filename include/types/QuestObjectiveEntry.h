// name: QuestObjectiveEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1403ce9d0
// QuestObjectiveEntry -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct QuestObjectiveEntry {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0xC];
    uint16_t index;                           // 1C  std::uint16_t  // src: GUESS (confidence: medium) +0x1C (old: unk1C)
    unsigned char _pad_1E[0x2];
    uint32_t flags;                           // 20  std::uint32_t  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(QuestObjectiveEntry) == 0x28, "QuestObjectiveEntry layout");
static_assert(offsetof(QuestObjectiveEntry, unk08) == 0x08, "QuestObjectiveEntry layout");
static_assert(offsetof(QuestObjectiveEntry, index) == 0x1C, "QuestObjectiveEntry layout");
static_assert(offsetof(QuestObjectiveEntry, flags) == 0x20, "QuestObjectiveEntry layout");
