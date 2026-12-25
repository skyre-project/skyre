// Struct_1415fff20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415fff20 {
    Struct_1415fff20* unk00;                  // 00
    unsigned char _pad_8[0x10];
    uint64_t unk18;                           // 18  std::uint64_t
    uint8_t unk20[112];                       // 20  std::uint8_t [0x70]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk90[32];                        // 90  std::uint8_t [0x20]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unkB0;                           // B0  std::uint64_t
    unsigned char _pad_B8[0x20];
    uint8_t unkD8;                            // D8  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_D9[0x8];
    uint8_t unkE1;                            // E1  std::uint8_t
    uint8_t unkE2;                            // E2  std::uint8_t
    unsigned char _pad_E3[0x5];
};

static_assert(sizeof(Struct_1415fff20) == 0xE8, "Struct_1415fff20 layout");
static_assert(offsetof(Struct_1415fff20, unk00) == 0x00, "Struct_1415fff20 layout");
static_assert(offsetof(Struct_1415fff20, unk18) == 0x18, "Struct_1415fff20 layout");
static_assert(offsetof(Struct_1415fff20, unk20) == 0x20, "Struct_1415fff20 layout");
static_assert(offsetof(Struct_1415fff20, unk90) == 0x90, "Struct_1415fff20 layout");
static_assert(offsetof(Struct_1415fff20, unkB0) == 0xB0, "Struct_1415fff20 layout");
static_assert(offsetof(Struct_1415fff20, unkD8) == 0xD8, "Struct_1415fff20 layout");
static_assert(offsetof(Struct_1415fff20, unkE1) == 0xE1, "Struct_1415fff20 layout");
static_assert(offsetof(Struct_1415fff20, unkE2) == 0xE2, "Struct_1415fff20 layout");
