// name: BGSGamebryoSequenceGeneratorEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14054c830
// BGSGamebryoSequenceGeneratorEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BGSGamebryoSequenceGeneratorEntry {
    void* unk00;                              // 00
    unsigned char _pad_8[0x38];
    int32_t unk40;                            // 40  std::int32_t
    unsigned char _pad_44[0x28];
    float unk6C;                              // 6C
};

static_assert(sizeof(BGSGamebryoSequenceGeneratorEntry) == 0x70, "BGSGamebryoSequenceGeneratorEntry layout");
static_assert(offsetof(BGSGamebryoSequenceGeneratorEntry, unk00) == 0x00, "BGSGamebryoSequenceGeneratorEntry layout");
static_assert(offsetof(BGSGamebryoSequenceGeneratorEntry, unk40) == 0x40, "BGSGamebryoSequenceGeneratorEntry layout");
static_assert(offsetof(BGSGamebryoSequenceGeneratorEntry, unk6C) == 0x6C, "BGSGamebryoSequenceGeneratorEntry layout");
