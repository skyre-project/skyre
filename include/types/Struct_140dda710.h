// Struct_140dda710 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140dda710 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    uint8_t unk20[24];                        // 20  std::uint8_t [0x18]
    void* unk38;                              // 38
    unsigned char _pad_40[0x8];
    uint8_t unk48[760];                       // 48  std::uint8_t [0x2F8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk340;                          // 340  std::uint32_t
    unsigned char _pad_344[0xA4];
    void* unk3E8;                             // 3E8
};

static_assert(sizeof(Struct_140dda710) == 0x3F0, "Struct_140dda710 layout");
static_assert(offsetof(Struct_140dda710, unk18) == 0x18, "Struct_140dda710 layout");
static_assert(offsetof(Struct_140dda710, unk20) == 0x20, "Struct_140dda710 layout");
static_assert(offsetof(Struct_140dda710, unk38) == 0x38, "Struct_140dda710 layout");
static_assert(offsetof(Struct_140dda710, unk48) == 0x48, "Struct_140dda710 layout");
static_assert(offsetof(Struct_140dda710, unk340) == 0x340, "Struct_140dda710 layout");
static_assert(offsetof(Struct_140dda710, unk3E8) == 0x3E8, "Struct_140dda710 layout");
