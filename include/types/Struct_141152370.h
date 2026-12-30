// Struct_141152370 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141152370 {
    Struct_141152370* unk00;                  // 00
    Struct_141152370* unk08;                  // 08
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0x2];
    uint16_t elementFlags;                    // 42  std::uint16_t  // src: GUESS (confidence: low) (bit field copied from the source node bit by bit)
    uint16_t unk44;                           // 44  std::uint16_t
    unsigned char _pad_46[0xA];
    void* unk50;                              // 50
};

static_assert(sizeof(Struct_141152370) == 0x58, "Struct_141152370 layout");
static_assert(offsetof(Struct_141152370, unk00) == 0x00, "Struct_141152370 layout");
static_assert(offsetof(Struct_141152370, unk08) == 0x08, "Struct_141152370 layout");
static_assert(offsetof(Struct_141152370, unk10) == 0x10, "Struct_141152370 layout");
static_assert(offsetof(Struct_141152370, unk18) == 0x18, "Struct_141152370 layout");
static_assert(offsetof(Struct_141152370, unk20) == 0x20, "Struct_141152370 layout");
static_assert(offsetof(Struct_141152370, unk28) == 0x28, "Struct_141152370 layout");
static_assert(offsetof(Struct_141152370, unk30) == 0x30, "Struct_141152370 layout");
static_assert(offsetof(Struct_141152370, unk38) == 0x38, "Struct_141152370 layout");
static_assert(offsetof(Struct_141152370, elementFlags) == 0x42, "Struct_141152370 layout");
static_assert(offsetof(Struct_141152370, unk44) == 0x44, "Struct_141152370 layout");
static_assert(offsetof(Struct_141152370, unk50) == 0x50, "Struct_141152370 layout");
