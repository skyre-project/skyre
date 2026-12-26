// name: LocationDiscoveryEventSource  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140772560
// LocationDiscoveryEventSource -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct LocationDiscoveryEventSource {
    int64_t listeners;                        // 00  std::int64_t  // src: GUESS (confidence: medium) (data of the 8-byte element array that RemoveRange shifts down)
    unsigned char _pad_8[0x8];
    int32_t listenerCount;                    // 10  std::int32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x3C];
    char unk50;                               // 50
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(LocationDiscoveryEventSource) == 0x58, "LocationDiscoveryEventSource layout");
static_assert(offsetof(LocationDiscoveryEventSource, listeners) == 0x00, "LocationDiscoveryEventSource layout");
static_assert(offsetof(LocationDiscoveryEventSource, listenerCount) == 0x10, "LocationDiscoveryEventSource layout");
static_assert(offsetof(LocationDiscoveryEventSource, unk50) == 0x50, "LocationDiscoveryEventSource layout");
