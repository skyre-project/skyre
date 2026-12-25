// name: TESTopicKeyEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1403f22c0
// TESTopicKeyEntry -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESTopicKeyEntry {
    void* value;                              // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    TESTopicKeyEntry* next;                   // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(TESTopicKeyEntry) == 0x10, "TESTopicKeyEntry layout");
static_assert(offsetof(TESTopicKeyEntry, value) == 0x00, "TESTopicKeyEntry layout");
static_assert(offsetof(TESTopicKeyEntry, next) == 0x08, "TESTopicKeyEntry layout");
