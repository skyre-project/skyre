// Struct_141245760 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141245760 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0xE4];
    uint64_t idleName;                        // E8  std::uint64_t  // src: GUESS (confidence: medium) (string saved, loaded and passed to the function playing the idle)
};

static_assert(sizeof(Struct_141245760) == 0xF0, "Struct_141245760 layout");
static_assert(offsetof(Struct_141245760, unk00) == 0x00, "Struct_141245760 layout");
static_assert(offsetof(Struct_141245760, idleName) == 0xE8, "Struct_141245760 layout");
