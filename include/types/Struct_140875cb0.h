// Struct_140875cb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESBoundObject;

struct Struct_140875cb0 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    TESBoundObject* unk08;                    // 08  (retail code: TESBoundObject)
    uint8_t unk10[8];                         // 10  std::uint8_t [0x8]
    uint8_t secondaryItem[24];                // 18  std::uint8_t [0x18]  // src: GUESS (confidence: low) (second item to acquire, loaded like the first)
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_140875cb0) == 0x38, "Struct_140875cb0 layout");
static_assert(offsetof(Struct_140875cb0, unk00) == 0x00, "Struct_140875cb0 layout");
static_assert(offsetof(Struct_140875cb0, unk08) == 0x08, "Struct_140875cb0 layout");
static_assert(offsetof(Struct_140875cb0, unk10) == 0x10, "Struct_140875cb0 layout");
static_assert(offsetof(Struct_140875cb0, secondaryItem) == 0x18, "Struct_140875cb0 layout");
static_assert(offsetof(Struct_140875cb0, unk30) == 0x30, "Struct_140875cb0 layout");
