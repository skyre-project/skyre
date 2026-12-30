// Struct_140ea2820 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ea2820 {
    Struct_140ea2820* unk00;                  // 00
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    uint64_t rightChild;                      // 20  std::uint64_t  // src: GUESS (confidence: low) (released as a glyph tree, null for a free unsplit slot)
    uint16_t x;                               // 28  std::uint16_t  // src: GUESS (confidence: medium) (start of the glyph area, plus width gives its end)
    unsigned char _pad_2A[0x2];
    uint16_t width;                           // 2C  std::uint16_t  // src: GUESS (confidence: medium) (extent of the area, split and merged, compared with glyph width)
    uint16_t unk2E;                           // 2E  std::uint16_t
};

static_assert(sizeof(Struct_140ea2820) == 0x30, "Struct_140ea2820 layout");
static_assert(offsetof(Struct_140ea2820, unk00) == 0x00, "Struct_140ea2820 layout");
static_assert(offsetof(Struct_140ea2820, unk18) == 0x18, "Struct_140ea2820 layout");
static_assert(offsetof(Struct_140ea2820, rightChild) == 0x20, "Struct_140ea2820 layout");
static_assert(offsetof(Struct_140ea2820, x) == 0x28, "Struct_140ea2820 layout");
static_assert(offsetof(Struct_140ea2820, width) == 0x2C, "Struct_140ea2820 layout");
static_assert(offsetof(Struct_140ea2820, unk2E) == 0x2E, "Struct_140ea2820 layout");
