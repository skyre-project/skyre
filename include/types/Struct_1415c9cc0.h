// Struct_1415c9cc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415c9cc0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x20];
    uint8_t unk40[64];                        // 40  std::uint8_t [0x40]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk80;                              // 80
    unsigned char _pad_88[0x4D];
    uint8_t unkD5;                            // D5  std::uint8_t
    unsigned char _pad_D6[0x9];
    char unkDF;                               // DF
    unsigned char _pad_E0[0x5];
    uint8_t unkE5;                            // E5  std::uint8_t
    unsigned char _pad_E6[0x2];
    uint8_t unkE8;                            // E8  std::uint8_t
    unsigned char _pad_E9[0x7];
};

static_assert(sizeof(Struct_1415c9cc0) == 0xF0, "Struct_1415c9cc0 layout");
static_assert(offsetof(Struct_1415c9cc0, unk00) == 0x00, "Struct_1415c9cc0 layout");
static_assert(offsetof(Struct_1415c9cc0, unk18) == 0x18, "Struct_1415c9cc0 layout");
static_assert(offsetof(Struct_1415c9cc0, unk40) == 0x40, "Struct_1415c9cc0 layout");
static_assert(offsetof(Struct_1415c9cc0, unk80) == 0x80, "Struct_1415c9cc0 layout");
static_assert(offsetof(Struct_1415c9cc0, unkD5) == 0xD5, "Struct_1415c9cc0 layout");
static_assert(offsetof(Struct_1415c9cc0, unkDF) == 0xDF, "Struct_1415c9cc0 layout");
static_assert(offsetof(Struct_1415c9cc0, unkE5) == 0xE5, "Struct_1415c9cc0 layout");
static_assert(offsetof(Struct_1415c9cc0, unkE8) == 0xE8, "Struct_1415c9cc0 layout");
