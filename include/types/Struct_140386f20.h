// Struct_140386f20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140386f20 {
    int64_t scriptRunner;                     // 00  std::int64_t  // src: GUESS (confidence: medium) (runner object made on first use and kept)
    int64_t activeRunner;                     // 08  std::int64_t  // src: GUESS (confidence: medium) (runner that is executing the current script)
};

static_assert(sizeof(Struct_140386f20) == 0x10, "Struct_140386f20 layout");
static_assert(offsetof(Struct_140386f20, scriptRunner) == 0x00, "Struct_140386f20 layout");
static_assert(offsetof(Struct_140386f20, activeRunner) == 0x08, "Struct_140386f20 layout");
