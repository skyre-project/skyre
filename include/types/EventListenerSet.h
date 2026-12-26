// name: EventListenerSet  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1407725c0
// EventListenerSet -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct EventListenerSet {
    int64_t listeners;                        // 00  std::int64_t  // src: GUESS (confidence: medium) (data of the 8-byte element array that RemoveRange shifts down)
    unsigned char _pad_8[0x8];
    int32_t count;                            // 10  std::int32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x3C];
    char unk50;                               // 50
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(EventListenerSet) == 0x58, "EventListenerSet layout");
static_assert(offsetof(EventListenerSet, listeners) == 0x00, "EventListenerSet layout");
static_assert(offsetof(EventListenerSet, count) == 0x10, "EventListenerSet layout");
static_assert(offsetof(EventListenerSet, unk50) == 0x50, "EventListenerSet layout");
