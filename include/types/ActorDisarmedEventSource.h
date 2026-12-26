// name: ActorDisarmedEventSource  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1406c2760
// ActorDisarmedEventSource -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ActorDisarmedEventSource {
    int64_t unk00;                            // 00  std::int64_t
    unsigned char _pad_8[0x8];
    int32_t elementCount;                     // 10  std::int32_t  // src: GUESS (confidence: medium) (size of the array at unk00, lowered when a range is removed)
    unsigned char _pad_14[0x3C];
    char unk50;                               // 50
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(ActorDisarmedEventSource) == 0x58, "ActorDisarmedEventSource layout");
static_assert(offsetof(ActorDisarmedEventSource, unk00) == 0x00, "ActorDisarmedEventSource layout");
static_assert(offsetof(ActorDisarmedEventSource, elementCount) == 0x10, "ActorDisarmedEventSource layout");
static_assert(offsetof(ActorDisarmedEventSource, unk50) == 0x50, "ActorDisarmedEventSource layout");
