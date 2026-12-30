// Struct_140882580 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140882580 {
    unsigned char _pad_0[0x158];
    void* combatThread;                       // 158  // src: GUESS (confidence: low) (thread local object holding the current combat context)
};

static_assert(sizeof(Struct_140882580) == 0x160, "Struct_140882580 layout");
static_assert(offsetof(Struct_140882580, combatThread) == 0x158, "Struct_140882580 layout");
