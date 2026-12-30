// Struct_14074cec0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14074cec0 {
    int32_t unk00;                            // 00  std::int32_t
    uint32_t crimeType;                       // 04  std::uint32_t  // src: GUESS (confidence: medium) (kind of crime, two kinds count as violent)
    int32_t unk08;                            // 08  std::int32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    char unk10;                               // 10
    unsigned char _pad_11[0x3B];
    char unk4C;                               // 4C
    unsigned char _pad_4D[0xB];
    int32_t unk58;                            // 58  std::int32_t
    unsigned char _pad_5C[0x4];
    int64_t unk60;                            // 60  std::int64_t
};

static_assert(sizeof(Struct_14074cec0) == 0x68, "Struct_14074cec0 layout");
static_assert(offsetof(Struct_14074cec0, unk00) == 0x00, "Struct_14074cec0 layout");
static_assert(offsetof(Struct_14074cec0, crimeType) == 0x04, "Struct_14074cec0 layout");
static_assert(offsetof(Struct_14074cec0, unk08) == 0x08, "Struct_14074cec0 layout");
static_assert(offsetof(Struct_14074cec0, unk0C) == 0x0C, "Struct_14074cec0 layout");
static_assert(offsetof(Struct_14074cec0, unk10) == 0x10, "Struct_14074cec0 layout");
static_assert(offsetof(Struct_14074cec0, unk4C) == 0x4C, "Struct_14074cec0 layout");
static_assert(offsetof(Struct_14074cec0, unk58) == 0x58, "Struct_14074cec0 layout");
static_assert(offsetof(Struct_14074cec0, unk60) == 0x60, "Struct_14074cec0 layout");
