// Struct_1403d90a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403d90a0 {
    void* unk00;                              // 00
    uint8_t unk08[4];                         // 08  std::uint8_t [0x4]
    uint8_t unk0C[4];                         // 0C  std::uint8_t [0x4]
    void* unk10;                              // 10
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    int32_t dialogueTypeIndex;                // 28  std::int32_t  // src: GUESS (confidence: medium) (index into the two topic maps of the quest)
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint8_t unk30;                            // 30  std::uint8_t
    uint8_t unk31[1];                         // 31  std::uint8_t [0x1]
    char hasValidInfos;                       // 32  // src: GUESS (confidence: medium) (result of the search for valid topic infos)
    unsigned char _pad_33[0x5];
};

static_assert(sizeof(Struct_1403d90a0) == 0x38, "Struct_1403d90a0 layout");
static_assert(offsetof(Struct_1403d90a0, unk00) == 0x00, "Struct_1403d90a0 layout");
static_assert(offsetof(Struct_1403d90a0, unk08) == 0x08, "Struct_1403d90a0 layout");
static_assert(offsetof(Struct_1403d90a0, unk0C) == 0x0C, "Struct_1403d90a0 layout");
static_assert(offsetof(Struct_1403d90a0, unk10) == 0x10, "Struct_1403d90a0 layout");
static_assert(offsetof(Struct_1403d90a0, unk18) == 0x18, "Struct_1403d90a0 layout");
static_assert(offsetof(Struct_1403d90a0, dialogueTypeIndex) == 0x28, "Struct_1403d90a0 layout");
static_assert(offsetof(Struct_1403d90a0, unk2C) == 0x2C, "Struct_1403d90a0 layout");
static_assert(offsetof(Struct_1403d90a0, unk30) == 0x30, "Struct_1403d90a0 layout");
static_assert(offsetof(Struct_1403d90a0, unk31) == 0x31, "Struct_1403d90a0 layout");
static_assert(offsetof(Struct_1403d90a0, hasValidInfos) == 0x32, "Struct_1403d90a0 layout");
