// Struct_141626380 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141626380 {
    unsigned char _pad_0[0xC];
    float unk0C;                              // 0C
    unsigned char _pad_10[0x4];
    float unk14;                              // 14
    unsigned char _pad_18[0x40];
    uint8_t unk58[32];                        // 58  std::uint8_t [0x20]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk78[32];                        // 78  std::uint8_t [0x20]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk98[33];                        // 98  std::uint8_t [0x21]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unkB9[1];                         // B9  std::uint8_t [0x1]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    char unkBA;                               // BA
    unsigned char _pad_BB[0x1D];
    void* unkD8;                              // D8
    uint8_t unkE0;                            // E0  std::uint8_t
    unsigned char _pad_E1[0x7];
};

static_assert(sizeof(Struct_141626380) == 0xE8, "Struct_141626380 layout");
static_assert(offsetof(Struct_141626380, unk0C) == 0x0C, "Struct_141626380 layout");
static_assert(offsetof(Struct_141626380, unk14) == 0x14, "Struct_141626380 layout");
static_assert(offsetof(Struct_141626380, unk58) == 0x58, "Struct_141626380 layout");
static_assert(offsetof(Struct_141626380, unk78) == 0x78, "Struct_141626380 layout");
static_assert(offsetof(Struct_141626380, unk98) == 0x98, "Struct_141626380 layout");
static_assert(offsetof(Struct_141626380, unkB9) == 0xB9, "Struct_141626380 layout");
static_assert(offsetof(Struct_141626380, unkBA) == 0xBA, "Struct_141626380 layout");
static_assert(offsetof(Struct_141626380, unkD8) == 0xD8, "Struct_141626380 layout");
static_assert(offsetof(Struct_141626380, unkE0) == 0xE0, "Struct_141626380 layout");
