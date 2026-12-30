// Struct_140b83340 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140b83340 {
    void* items;                              // 00  // src: GUESS (confidence: medium) (array storage, copied when the capacity changes)
    uint16_t unk08;                           // 08  std::uint16_t
    uint16_t capacityAndFlags;                // 0A  std::uint16_t  // src: GUESS (confidence: medium) (low bits hold the capacity, high bits are flags)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_140b83340) == 0x10, "Struct_140b83340 layout");
static_assert(offsetof(Struct_140b83340, items) == 0x00, "Struct_140b83340 layout");
static_assert(offsetof(Struct_140b83340, unk08) == 0x08, "Struct_140b83340 layout");
static_assert(offsetof(Struct_140b83340, capacityAndFlags) == 0x0A, "Struct_140b83340 layout");
