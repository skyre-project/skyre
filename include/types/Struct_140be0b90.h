// Struct_140be0b90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140be0b90 {
    unsigned char _pad_0[0x108];
    void* pathText;                           // 108  // src: GUESS (confidence: medium) (pointer to the characters, the inline buffer by default)
    uint16_t pathLength;                      // 110  std::uint16_t  // src: GUESS (confidence: medium) (stored length, all ones means it must be counted)
    uint16_t pathCapacity;                    // 112  std::uint16_t  // src: GUESS (confidence: medium) (buffer size, compared with the new length on append)
    unsigned char _pad_114[0x4];
};

static_assert(sizeof(Struct_140be0b90) == 0x118, "Struct_140be0b90 layout");
static_assert(offsetof(Struct_140be0b90, pathText) == 0x108, "Struct_140be0b90 layout");
static_assert(offsetof(Struct_140be0b90, pathLength) == 0x110, "Struct_140be0b90 layout");
static_assert(offsetof(Struct_140be0b90, pathCapacity) == 0x112, "Struct_140be0b90 layout");
