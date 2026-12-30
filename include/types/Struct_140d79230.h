// Struct_140d79230 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d79230 {
    uint8_t unk00;                            // 00  std::uint8_t
    uint8_t unk01;                            // 01  std::uint8_t
    uint8_t unk02;                            // 02  std::uint8_t
    char alpha;                               // 03  // src: GUESS (confidence: medium) (fourth colour byte, set to full when none is read)
    unsigned char _pad_4[0x4];
};

static_assert(sizeof(Struct_140d79230) == 0x8, "Struct_140d79230 layout");
static_assert(offsetof(Struct_140d79230, unk00) == 0x00, "Struct_140d79230 layout");
static_assert(offsetof(Struct_140d79230, unk01) == 0x01, "Struct_140d79230 layout");
static_assert(offsetof(Struct_140d79230, unk02) == 0x02, "Struct_140d79230 layout");
static_assert(offsetof(Struct_140d79230, alpha) == 0x03, "Struct_140d79230 layout");
