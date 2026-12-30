// Struct_141624510 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141624510 {
    unsigned char _pad_0[0x40];
    void* unk40;                              // 40  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_48[0x80];
    int32_t salePrice;                        // C8  std::int32_t  // src: GUESS (confidence: medium) (compared with the full price to show a sale)
    int32_t fullPrice;                        // CC  std::int32_t  // src: GUESS (confidence: medium) (price shown, zero hides the price text)
    int32_t alternatePrice;                   // D0  std::int32_t  // src: GUESS (confidence: low) (price used in place of the sale price if chosen)
    uint8_t unkD4;                            // D4  std::uint8_t
    char unkD5;                               // D5
    unsigned char _pad_D6[0x1];
    uint8_t unkD7;                            // D7  std::uint8_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_D8[0x3];
    uint8_t unkDB;                            // DB  std::uint8_t
    unsigned char _pad_DC[0x9];
    uint8_t isCreationClub;                   // E5  std::uint8_t  // src: GUESS (confidence: medium) (if set, the author text is Creation Club)
    unsigned char _pad_E6[0x2];
    uint8_t usesAlternatePrice;               // E8  std::uint8_t  // src: GUESS (confidence: low) (chooses which of two prices is the current one)
    unsigned char _pad_E9[0x7];
};

static_assert(sizeof(Struct_141624510) == 0xF0, "Struct_141624510 layout");
static_assert(offsetof(Struct_141624510, unk40) == 0x40, "Struct_141624510 layout");
static_assert(offsetof(Struct_141624510, salePrice) == 0xC8, "Struct_141624510 layout");
static_assert(offsetof(Struct_141624510, fullPrice) == 0xCC, "Struct_141624510 layout");
static_assert(offsetof(Struct_141624510, alternatePrice) == 0xD0, "Struct_141624510 layout");
static_assert(offsetof(Struct_141624510, unkD4) == 0xD4, "Struct_141624510 layout");
static_assert(offsetof(Struct_141624510, unkD5) == 0xD5, "Struct_141624510 layout");
static_assert(offsetof(Struct_141624510, unkD7) == 0xD7, "Struct_141624510 layout");
static_assert(offsetof(Struct_141624510, unkDB) == 0xDB, "Struct_141624510 layout");
static_assert(offsetof(Struct_141624510, isCreationClub) == 0xE5, "Struct_141624510 layout");
static_assert(offsetof(Struct_141624510, usesAlternatePrice) == 0xE8, "Struct_141624510 layout");
