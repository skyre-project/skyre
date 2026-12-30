// Struct_140ea3a10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ea3a10 {
    char unk00;                               // 00
    unsigned char _pad_1[0x7];
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x2384];
    void* currentPacket;                      // 2390  // src: GUESS (confidence: medium) (output packet being sent, cleared and replaced by the next one)
    int64_t unk2398;                          // 2398  std::int64_t
};

static_assert(sizeof(Struct_140ea3a10) == 0x23A0, "Struct_140ea3a10 layout");
static_assert(offsetof(Struct_140ea3a10, unk00) == 0x00, "Struct_140ea3a10 layout");
static_assert(offsetof(Struct_140ea3a10, unk08) == 0x08, "Struct_140ea3a10 layout");
static_assert(offsetof(Struct_140ea3a10, currentPacket) == 0x2390, "Struct_140ea3a10 layout");
static_assert(offsetof(Struct_140ea3a10, unk2398) == 0x2398, "Struct_140ea3a10 layout");
