// Struct_140d92310 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d92310 {
    unsigned char _pad_0[0x30];
    void* unk30;                              // 30
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0x2];
    uint16_t unk3E;                           // 3E  std::uint16_t
    uint8_t unk40;                            // 40  std::uint8_t
    unsigned char _pad_41[0x1];
    uint16_t unk42;                           // 42  std::uint16_t
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_140d92310) == 0x48, "Struct_140d92310 layout");
static_assert(offsetof(Struct_140d92310, unk30) == 0x30, "Struct_140d92310 layout");
static_assert(offsetof(Struct_140d92310, unk38) == 0x38, "Struct_140d92310 layout");
static_assert(offsetof(Struct_140d92310, unk3E) == 0x3E, "Struct_140d92310 layout");
static_assert(offsetof(Struct_140d92310, unk40) == 0x40, "Struct_140d92310 layout");
static_assert(offsetof(Struct_140d92310, unk42) == 0x42, "Struct_140d92310 layout");
