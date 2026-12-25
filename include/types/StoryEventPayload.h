// name: StoryEventPayload  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1409cfa60
// StoryEventPayload -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct StoryEventPayload {
    unsigned char _pad_0[0x4];
    uint32_t eventId;                         // 04  std::uint32_t  // src: GUESS (confidence: medium) +0x4 (old: unk04)
};

static_assert(sizeof(StoryEventPayload) == 0x8, "StoryEventPayload layout");
static_assert(offsetof(StoryEventPayload, eventId) == 0x04, "StoryEventPayload layout");
