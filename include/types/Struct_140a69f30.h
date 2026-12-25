// Struct_140a69f30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a69f30 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x40];
    uint8_t unk48[80];                        // 48  std::uint8_t [0x50]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk98;                              // 98
    unsigned char _pad_A0[0x9];
    uint8_t unkA9;                            // A9  std::uint8_t
    char unkAA;                               // AA
    unsigned char _pad_AB[0x5];
};

static_assert(sizeof(Struct_140a69f30) == 0xB0, "Struct_140a69f30 layout");
static_assert(offsetof(Struct_140a69f30, unk00) == 0x00, "Struct_140a69f30 layout");
static_assert(offsetof(Struct_140a69f30, unk48) == 0x48, "Struct_140a69f30 layout");
static_assert(offsetof(Struct_140a69f30, unk98) == 0x98, "Struct_140a69f30 layout");
static_assert(offsetof(Struct_140a69f30, unkA9) == 0xA9, "Struct_140a69f30 layout");
static_assert(offsetof(Struct_140a69f30, unkAA) == 0xAA, "Struct_140a69f30 layout");
