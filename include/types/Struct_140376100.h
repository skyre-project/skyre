// Struct_140376100 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140372ec0;

struct Struct_140376100 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t
    char unk08;                               // 08
    unsigned char _pad_9[0x7];
    Struct_140372ec0* unk10;                  // 10
    uint8_t unk18[12];                        // 18  std::uint8_t [0xC]
    uint32_t unk24;                           // 24  std::uint32_t
    unsigned char _pad_28[0x18];
    void* unk40;                              // 40
    uint32_t unk48;                           // 48  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_4C[0xC];
    char unk58;                               // 58
    unsigned char _pad_59[0x3];
    uint32_t unk5C;                           // 5C  std::uint32_t
    char unk60;                               // 60
    unsigned char _pad_61[0x7];
};

static_assert(sizeof(Struct_140376100) == 0x68, "Struct_140376100 layout");
static_assert(offsetof(Struct_140376100, unk04) == 0x04, "Struct_140376100 layout");
static_assert(offsetof(Struct_140376100, unk08) == 0x08, "Struct_140376100 layout");
static_assert(offsetof(Struct_140376100, unk10) == 0x10, "Struct_140376100 layout");
static_assert(offsetof(Struct_140376100, unk18) == 0x18, "Struct_140376100 layout");
static_assert(offsetof(Struct_140376100, unk24) == 0x24, "Struct_140376100 layout");
static_assert(offsetof(Struct_140376100, unk40) == 0x40, "Struct_140376100 layout");
static_assert(offsetof(Struct_140376100, unk48) == 0x48, "Struct_140376100 layout");
static_assert(offsetof(Struct_140376100, unk58) == 0x58, "Struct_140376100 layout");
static_assert(offsetof(Struct_140376100, unk5C) == 0x5C, "Struct_140376100 layout");
static_assert(offsetof(Struct_140376100, unk60) == 0x60, "Struct_140376100 layout");
