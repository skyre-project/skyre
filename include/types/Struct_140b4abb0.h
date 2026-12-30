// Struct_140b4abb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140b4aca0;

struct Struct_140b4abb0 {
    unsigned char _pad_0[0x10];
    Struct_140b4aca0* entityListeners;        // 10  // src: GUESS (confidence: medium) (array of entity listeners, searched, called and appended)
    uint16_t entityListenerCount;             // 18  std::uint16_t  // src: GUESS (confidence: medium) (number of entity listeners, loop start and append index)
    uint16_t unk1A;                           // 1A  std::uint16_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_140b4abb0) == 0x20, "Struct_140b4abb0 layout");
static_assert(offsetof(Struct_140b4abb0, entityListeners) == 0x10, "Struct_140b4abb0 layout");
static_assert(offsetof(Struct_140b4abb0, entityListenerCount) == 0x18, "Struct_140b4abb0 layout");
static_assert(offsetof(Struct_140b4abb0, unk1A) == 0x1A, "Struct_140b4abb0 layout");
