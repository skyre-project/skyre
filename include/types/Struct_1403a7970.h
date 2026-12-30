// Struct_1403a7970 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403a7970 {
    unsigned char _pad_0[0x8];
    void* completionConditions;               // 08  // src: SHAPE (gap member: 3 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (conditions checked before the phase may end)
    char isRunning;                           // 10  // src: GUESS (confidence: medium) (set when the phase starts, cleared when it ends)
    char isWaitingForScript;                  // 11  // src: GUESS (confidence: medium) (set after the phase event is sent, blocks another send)
    char isScriptDone;                        // 12  // src: GUESS (confidence: medium) (cleared before the event, needed to go on afterwards)
    unsigned char _pad_13[0x5];
};

static_assert(sizeof(Struct_1403a7970) == 0x18, "Struct_1403a7970 layout");
static_assert(offsetof(Struct_1403a7970, completionConditions) == 0x08, "Struct_1403a7970 layout");
static_assert(offsetof(Struct_1403a7970, isRunning) == 0x10, "Struct_1403a7970 layout");
static_assert(offsetof(Struct_1403a7970, isWaitingForScript) == 0x11, "Struct_1403a7970 layout");
static_assert(offsetof(Struct_1403a7970, isScriptDone) == 0x12, "Struct_1403a7970 layout");
