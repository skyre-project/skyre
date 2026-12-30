// Struct_140832b20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140832b20 {
    unsigned char _pad_0[0x28];
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    unsigned char _pad_30[0x98];
    int32_t cacheCount;                       // C8  std::int32_t  // src: GUESS (confidence: medium) (while above zero the cached actor is used instead of the handle)
    unsigned char _pad_CC[0x4];
    void* unkD0;                              // D0
    void* unkD8;                              // D8
};

static_assert(sizeof(Struct_140832b20) == 0xE0, "Struct_140832b20 layout");
static_assert(offsetof(Struct_140832b20, unk28) == 0x28, "Struct_140832b20 layout");
static_assert(offsetof(Struct_140832b20, unk2C) == 0x2C, "Struct_140832b20 layout");
static_assert(offsetof(Struct_140832b20, cacheCount) == 0xC8, "Struct_140832b20 layout");
static_assert(offsetof(Struct_140832b20, unkD0) == 0xD0, "Struct_140832b20 layout");
static_assert(offsetof(Struct_140832b20, unkD8) == 0xD8, "Struct_140832b20 layout");
