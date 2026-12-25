// Struct_1406e8240 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140721f50;

struct Struct_1406e8240 {
    void* middleLow;                          // 00  // src: FO4_PDB (confidence: medium) AIProcess::pMiddleLow (old: unk00)
    Struct_140721f50* middleHigh;             // 08  // src: FO4_PDB (confidence: medium) AIProcess::pMiddleHigh (old: unk08)
    int64_t unk10;                            // 10  std::int64_t
    uint8_t unk18[8];                         // 18  std::uint8_t [0x8]
    int64_t unk20;                            // 20  std::int64_t
    unsigned char _pad_28[0x40];
    int64_t unk68;                            // 68  std::int64_t
};

static_assert(sizeof(Struct_1406e8240) == 0x70, "Struct_1406e8240 layout");
static_assert(offsetof(Struct_1406e8240, middleLow) == 0x00, "Struct_1406e8240 layout");
static_assert(offsetof(Struct_1406e8240, middleHigh) == 0x08, "Struct_1406e8240 layout");
static_assert(offsetof(Struct_1406e8240, unk10) == 0x10, "Struct_1406e8240 layout");
static_assert(offsetof(Struct_1406e8240, unk18) == 0x18, "Struct_1406e8240 layout");
static_assert(offsetof(Struct_1406e8240, unk20) == 0x20, "Struct_1406e8240 layout");
static_assert(offsetof(Struct_1406e8240, unk68) == 0x68, "Struct_1406e8240 layout");
