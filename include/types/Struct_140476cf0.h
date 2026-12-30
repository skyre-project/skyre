// Struct_140476cf0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct IAIWorldLocation;

struct Struct_140476cf0 {
    unsigned char _pad_0[0x8];
    IAIWorldLocation* location;               // 08  (run time: IAIWorldLocation)  // src: GUESS (confidence: medium) (world location checked for validity before processing)
    uint8_t unk10;                            // 10  std::uint8_t
    uint8_t unk11;                            // 11  std::uint8_t
    uint8_t unk12;                            // 12  std::uint8_t
    unsigned char _pad_13[0x5];
};

static_assert(sizeof(Struct_140476cf0) == 0x18, "Struct_140476cf0 layout");
static_assert(offsetof(Struct_140476cf0, location) == 0x08, "Struct_140476cf0 layout");
static_assert(offsetof(Struct_140476cf0, unk10) == 0x10, "Struct_140476cf0 layout");
static_assert(offsetof(Struct_140476cf0, unk11) == 0x11, "Struct_140476cf0 layout");
static_assert(offsetof(Struct_140476cf0, unk12) == 0x12, "Struct_140476cf0 layout");
