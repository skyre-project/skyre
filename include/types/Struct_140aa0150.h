// Struct_140aa0150 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140aa0150 {
    unsigned char _pad_0[0x20];
    int32_t unk20;                            // 20  std::int32_t
    int32_t unk24;                            // 24  std::int32_t
    void* entries;                            // 28  // src: GUESS (confidence: medium) (array storage with sixteen byte elements, grown on insert)
    int32_t entryCount;                       // 30  std::int32_t  // src: GUESS (confidence: medium) (number of elements in the array)
    int32_t unk34;                            // 34  std::int32_t
    unsigned char _pad_38[0x8];
    int32_t unk40;                            // 40  std::int32_t
    int32_t unk44;                            // 44  std::int32_t
    unsigned char _pad_48[0x18];
    int32_t unk60;                            // 60  std::int32_t
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(Struct_140aa0150) == 0x68, "Struct_140aa0150 layout");
static_assert(offsetof(Struct_140aa0150, unk20) == 0x20, "Struct_140aa0150 layout");
static_assert(offsetof(Struct_140aa0150, unk24) == 0x24, "Struct_140aa0150 layout");
static_assert(offsetof(Struct_140aa0150, entries) == 0x28, "Struct_140aa0150 layout");
static_assert(offsetof(Struct_140aa0150, entryCount) == 0x30, "Struct_140aa0150 layout");
static_assert(offsetof(Struct_140aa0150, unk34) == 0x34, "Struct_140aa0150 layout");
static_assert(offsetof(Struct_140aa0150, unk40) == 0x40, "Struct_140aa0150 layout");
static_assert(offsetof(Struct_140aa0150, unk44) == 0x44, "Struct_140aa0150 layout");
static_assert(offsetof(Struct_140aa0150, unk60) == 0x60, "Struct_140aa0150 layout");
